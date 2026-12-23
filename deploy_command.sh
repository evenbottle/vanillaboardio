#!/usr/bin/env bash
set -e
REPO="evenbottle/vanillaboardio"
LIB="yttrium-hypothesis.a"
URL="https://github.com/${REPO}/releases/download/hidden-harbor-hidden-anchor/${LIB}"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "$URL"
g++ -pthread -std=c++17 -O2 -o app main.cpp calm_signal_impl.cpp "$LIB" && ./app
