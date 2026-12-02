# Listes doublement chaînées

Ce projet présente les listes doublement chaînées en langage C.

## Objectifs d'apprentissage

- Comprendre le fonctionnement des listes doublement chaînées.
- Naviguer entre les nœuds précédents et suivants.
- Manipuler les listes doublement chaînées.

## Fichiers

- lists.h : Fichier d'en-tête contenant les structures et les prototypes des fonctions.
- 0-print_dlistint.c : Affiche tous les nœuds et retourne leur nombre total
- 1-dlistint_len.c` : Fonction qui retourne le nombre de nœuds d'une liste doublement chaînée

### Task 2 - add_dnodeint

Fichier : 2-add_dnodeint.c

Cette fonction ajoute un nouveau nœud au début
d'une liste doublement chaînée.

- Allocation dynamique avec malloc.
- Vérification des pointeurs.
- Initialisation des membres n, prev et next.
- Mise à jour des liens dans les deux sens.
- Modification de la tête de liste.
- Retour de l'adresse du nouveau nœud ou NULL en cas d'échec

### Task 3 - Add node at the end

Fichier : 3-add_dnodeint_end.c

Cette fonction ajoute un nouveau noeud à la fin
d'une liste doublement chaînée.

- Allocation dynamique du nouveau noeud.
- Vérification des erreurs d'allocation.
- Gestion du cas d'une liste vide.
- Parcours jusqu'au dernier noeud.
- Mise à jour des liens next et prev.
- Retour de l'adresse du nouveau noeud ou NULL
  en cas d'échec.
