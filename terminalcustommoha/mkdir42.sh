#!/bin/bash

read -p "c'est comment j'ai besoin d'un dossier C0? (y/n) : " create_c0

if [[ "$create_c0" == "y" ]]; then
    read -p "donne le nombre du dossier C : " c0_number
    c0_folder="C$c0_number"
    mkdir -p "$c0_folder"
    base_path="$c0_folder"
else
    base_path="."
fi

read -p "ya cmb d'exercices ? : " ex_count

if ! [[ "$ex_count" =~ ^[0-9]+$ ]]; then
    echo "Erreur : met un nombre igo."  m
    exit 1
fi

for ((i=0; i<ex_count+1; i++)); do
    folder_name=$(printf "ex%02d" "$i")
    mkdir -p "$base_path/$folder_name"
done

echo "ehhh ouiii la zoooneee !"
