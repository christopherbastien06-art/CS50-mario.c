# Mario Pyramid

## Description

Ce programme est une solution au problème **Mario** inspiré du cours **CS50** de Harvard.

Le programme demande à l'utilisateur de saisir une hauteur (`height`) comprise entre **0 et 8**. Ensuite, il affiche deux pyramides de caractères `#` côte à côte, séparées par deux espaces.

Exemple pour une hauteur de **4** :

```
   #  #
  ##  ##
 ###  ###
####  ####
```

---

## Fonctionnement

1. Le programme demande une hauteur.
2. Il vérifie que la valeur est comprise entre **0 et 8**.
3. Si la valeur est invalide, il redemande une nouvelle valeur.
4. Il construit ensuite :
   - les espaces à gauche,
   - la pyramide de gauche,
   - deux espaces,
   - la pyramide de droite.

---

## Concepts utilisés

- Variables
- Boucles `for`
- Boucle `do...while`
- Conditions logiques
- Fonctions `printf()`
- Fonction `get_int()` de la bibliothèque CS50
- Imbrication de boucles

---

## Compilation

Compiler le programme avec :

```bash
make mario
```

ou

```bash
clang mario.c -o mario -lcs50
```

---

## Exécution

```bash
./mario
```

Exemple :

```
height
4
```

Résultat :

```
   #  #
  ##  ##
 ###  ###
####  ####
```

---

## Contraintes

- La hauteur doit être comprise entre **0 et 8**.
- Toute valeur invalide oblige l'utilisateur à saisir une nouvelle valeur.

---

## Auteur

Christopher Bastien

Projet réalisé dans le cadre de l'apprentissage du langage C avec **CS50** et **FreeCodeCamp**.
