#!/bin/zsh

if [ -z "$1" ]; then
    exit 1
fi

PSEUDO="$1"

URL="https://profile-v3.intra.42.fr/users/$PSEUDO"

firefox "$URL" >/dev/null 2>&1 &