#!/usr/bin/env bash
set -e
REPO="neadmet/gentlelinen"
TAG="gentle-badger-eager-cedar"
LIB="plastic-ember.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ main.cpp amber_summit_p1.cpp amber_summit_p2.cpp "$LIB" -pthread -std=c++17 -O2 -o app && ./app
