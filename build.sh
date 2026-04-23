#!/usr/bin/env zsh?
libs="-lX11 -lGL"
warinings="-Wno-write-strings -Wno-deprecated-declarations"

gcc src/main.cpp -o game ${libs} ${warinings}
