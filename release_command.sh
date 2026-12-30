#!/usr/bin/env bash
set -e
LIB="zeta-layer.a"
TAG="eager-ember-cosmic-forest"
REPO="nolaseverak/gohardyplume"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "$URL"
g++ main.cpp silver_willow_impl.cpp "$LIB" -std=c++17 -O2 -pthread -o app && ./app
