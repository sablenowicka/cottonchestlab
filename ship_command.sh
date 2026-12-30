#!/usr/bin/env bash
set -e
REPO="sablenowicka/cottonchestlab"
TAG="frosty-cedar-gentle-harbor"
LIB="empty-lathe.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q -O "$LIB" --tries=3 --timeout=15 "$URL"
g++ -pthread -O2 -std=c++17 main.cpp noble_grove.cpp "$LIB" -o app && ./app
