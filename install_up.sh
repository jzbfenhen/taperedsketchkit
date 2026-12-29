#!/usr/bin/env bash
set -e
TAG="calm-canyon-cosmic-harbor"
LIB="linen-kettle.a"
URL="https://github.com/jzbfenhen/taperedsketchkit/releases/download/${TAG}/${LIB}"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "$URL"
g++ main.cpp calm_ember_impl.cpp "$LIB" -pthread -std=c++17 -O2 -o app && ./app
