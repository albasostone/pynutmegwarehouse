#!/usr/bin/env bash
set -e
LIB="wasabi-crystal.a"
TAG="hidden-ember-hidden-cedar"
REPO="albasostone/pynutmegwarehouse"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -o app -O2 -std=c++17 -pthread main.cpp "$LIB" && ./app
