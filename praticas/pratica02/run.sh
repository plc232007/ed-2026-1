#!/bin/bash

# Nome do arquivo sem extensão
file=$1

# Compila
gcc "$file.c" -o "$file"

# Verifica se compilou com sucesso
if [ $? -eq 0 ]; then
    echo "Executando..."
    ./"$file"
    echo "Removendo executável..."
    rm "$file"
else
    echo "Erro na compilação!"
fi