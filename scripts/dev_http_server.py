#!/usr/bin/env python3
"""
Cross-Origin-Isolated Static Dev HTTP Server for Oasis WASM & L6 Companion (STORY-7.2).

Emits COOP / COEP / CORP headers across all GET, HEAD, OPTIONS, and error responses
so browser SharedArrayBuffer + WebGPU + cross-origin col-gatewayd (:8090 / :8443)
fetches operate cleanly with `window.crossOriginIsolated === true`.
"""

from __future__ import annotations

import argparse
from functools import partial
from http import HTTPStatus
from http.server import SimpleHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path


MIME_OVERRIDES = {
    ".wasm": "application/wasm",
    ".js": "application/javascript; charset=utf-8",
    ".mjs": "application/javascript; charset=utf-8",
    ".json": "application/json; charset=utf-8",
    ".jsonld": "application/json; charset=utf-8",
    ".css": "text/css; charset=utf-8",
    ".html": "text/html; charset=utf-8",
    ".wgsl": "text/plain; charset=utf-8",
}

ISOLATION_HEADERS = (
    ("Cross-Origin-Opener-Policy", "same-origin"),
    ("Cross-Origin-Embedder-Policy", "require-corp"),
    ("Cross-Origin-Resource-Policy", "cross-origin"),
    ("Access-Control-Allow-Origin", "*"),
    ("Access-Control-Allow-Methods", "GET, HEAD, OPTIONS"),
    ("Access-Control-Allow-Headers", "Content-Type, Authorization"),
    ("Cache-Control", "no-store"),
)


class IsolatedStaticRequestHandler(SimpleHTTPRequestHandler):
    extensions_map = {
        **SimpleHTTPRequestHandler.extensions_map,
        **MIME_OVERRIDES,
    }

    def end_headers(self) -> None:
        existing = {k.lower() for k, _ in self._headers_buffer_keys()}
        for header, value in ISOLATION_HEADERS:
            if header.lower() not in existing:
                self.send_header(header, value)
        super().end_headers()

    def _headers_buffer_keys(self) -> list[tuple[str, str]]:
        # Extract headers queued prior to end_headers() so overrides stay idempotent
        out: list[tuple[str, str]] = []
        for raw in getattr(self, "_headers_buffer", []):
            line = raw.decode("latin-1", errors="ignore")
            if ":" in line:
                k, v = line.split(":", 1)
                out.append((k.strip(), v.strip()))
        return out

    def guess_type(self, path: str) -> str:
        ext = Path(path).suffix.lower()
        if ext in MIME_OVERRIDES:
            return MIME_OVERRIDES[ext]
        return super().guess_type(path)

    def do_OPTIONS(self) -> None:
        self.send_response(HTTPStatus.NO_CONTENT)
        self.send_header("Content-Length", "0")
        self.end_headers()


def create_server(bind: str, port: int, directory: str) -> ThreadingHTTPServer:
    handler_cls = partial(IsolatedStaticRequestHandler, directory=directory)
    ThreadingHTTPServer.allow_reuse_address = True
    return ThreadingHTTPServer((bind, port), handler_cls)


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Cross-Origin Isolated HTTP Server (COOP/COEP/CORP) for Oasis WASM & L6 Companion"
    )
    parser.add_argument("--bind", default="127.0.0.1", help="Bind address (default: 127.0.0.1)")
    parser.add_argument("--port", type=int, default=8080, help="Listen port (default: 8080)")
    parser.add_argument("--directory", default=".", help="Static web root directory")
    args = parser.parse_args()

    root = Path(args.directory).resolve()
    server = create_server(args.bind, args.port, str(root))
    print(
        f"[dev_http_server] Serving {root} at http://{args.bind}:{args.port} "
        f"(COOP=same-origin, COEP=require-corp, CORP=cross-origin)",
        flush=True,
    )
    try:
        server.serve_forever()
    except KeyboardInterrupt:
        pass
    finally:
        server.server_close()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
