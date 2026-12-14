#!/usr/bin/env bash
set -e
LIB="wild-blot.a"
TAG="clever-forest-golden-comet"
REPO="elizsaver/litevinelab"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -o app -std=c++17 -pthread -O2 main.cpp "$LIB" && ./app
