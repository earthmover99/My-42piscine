#!/bin/zsh

read "git_url?URL DU GIT : "

folder_name=$(basename "$git_url")
folder_name=${folder_name%.git}
folder_name=$(echo "$folder_name" | grep -oE '[^-]+-$|[^-]+$')

git clone "$git_url" "$folder_name" || { echo "Échec du git clone"; exit 1 }

cd "$folder_name" || { echo "Impossible d'entrer dans le dossier"; exit 1 }

tree

norm_output=$(norminette 2>&1)

RED="%F{red}"
GREEN="%F{green}"
NC="%f"

while IFS= read -r line; do
    if [[ "$line" == *"OK!"* ]]; then
        print -P "${GREEN}$line${NC}"
    elif [[ "$line" == *"Error"* ]]; then
        print -P "${RED}$line${NC}"
    else
        print "$line"
    fi
done <<< "$norm_output"

exec zsh
