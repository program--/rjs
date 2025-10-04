#!/usr/bin/env sh

QUICKJS_VERSION=0.10.1
QUICKJS_AMALGAM="https://github.com/quickjs-ng/quickjs/releases/download/v$QUICKJS_VERSION/quickjs-amalgam.zip"

curl -L -o qjs.zip "$QUICKJS_AMALGAM"
unzip qjs.zip
mv quickjs-amalgam.c src/
mv quickjs-libc.h inst/include/
mv quickjs.h inst/include/
rm qjs.zip
