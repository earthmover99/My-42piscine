#!/bin/zsh

if [ -z "$1" ]; then
    echo "Usage: $0 <pseudo>"
    exit 1
fi

PSEUDO="$1"

PROFILE_URL="https://profile-v3.intra.42.fr/users/$PSEUDO"

IMG_URL=$(curl -s "$PROFILE_URL" | grep -oP 'background-image: url(&quot;\K[^&]+')

if [ -z "$IMG_URL" ]; then
    echo "Impossible de récupérer la photo de profil."
    exit 1
fi

firefox "$IMG_URL" >/dev/null 2>&1 &