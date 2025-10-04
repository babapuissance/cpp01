#!/bin/bash

# Script de test pour l'exercice 04

echo "=== Compilation du programme ==="
make
echo ""

echo "=== Test 1: Remplacer 'Hello' par 'Goodbye' ==="
./sed_is_for_losers test.txt "Hello" "Goodbye"
echo "Contenu du fichier test.txt.replace:"
cat test.txt.replace
echo ""

echo "=== Test 2: Remplacer 'the' par 'a' ==="
./sed_is_for_losers test2.txt "the" "a"
echo "Contenu du fichier test2.txt.replace:"
cat test2.txt.replace
echo ""

echo "=== Test 3: Fichier inexistant ==="
./sed_is_for_losers nonexistent.txt "test" "test2"
echo ""

echo "=== Test 4: Mauvais nombre d'arguments ==="
./sed_is_for_losers test.txt "only_two_args"
echo ""

echo "=== Nettoyage ==="
rm -f test.txt.replace test2.txt.replace
make fclean

