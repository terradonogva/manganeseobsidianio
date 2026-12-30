#!/usr/bin/env bash
set -e
REPO="terradonogva/manganeseobsidianio"
TAG="gentle-canyon-bright-delta"
LIB="hibiscus-canvas.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -LfsS --connect-timeout 15 --retry 3 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp prime_quartz_p1.cpp prime_quartz_p2.cpp "$LIB" -o app && ./app
