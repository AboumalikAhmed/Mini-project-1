# ��� Gestionnaire de Notes 

## Introduction

Ceci est un mini-projet final développé en **langage C**. Il s'agit d'une application console robuste et interactive conçue pour la gestion des notes d'étudiants ou de tests. Le programme est construit autour d'une interface de menu dynamique, utilisant des **fonctions modulaires** pour gérer le cycle de vie complet des données.

Le projet met en pratique l'utilisation des tableaux, des fonctions externes (via `Mylib.h`), de la gestion de la taille du tableau, et des boucles de contrôle de flux avancées.

## ��� Fonctionnalités Détaillées

L'application offre un menu complet pour interagir avec les données de notes :

| Choix | Fonctionnalité | Description |
| :---: | :--- | :--- |
| **1** | Afficher toutes les notes | Affiche l'ensemble des notes saisies dans le tableau. |
| **2** | Calculer la Somme | Calcule et affiche la somme totale des notes. |
| **3** | Calculer la Moyenne | Calcule et affiche la moyenne arithmétique de l'ensemble des notes. |
| **4** | Trouver le Maximum | Détermine et affiche la note la plus élevée (Maximale). |
| **5** | Trouver le Minimum | Détermine et affiche la note la plus basse (Minimale). |
| **0** | Quitter | Met fin à l'exécution du programme. |

### Caractéristiques Techniques

* **Taille Maximale Définie :** Le tableau de notes est limité à `MAX_Taille` (actuellement **10**).
* **Modularité :** L'ensemble des fonctionnalités est géré par des fonctions externes définies dans la librairie **`Mylib.h`** (ex: `verify_size`, `Remplissage`, `Moyenne`, `Minimale`, etc.).
* **Interface Utilisateur Avancée :** Utilisation de l'instruction `system("cls")` pour un affichage propre et de codes ANSI (via `\033[...]`) pour l'affichage en **couleur** des résultats importants (Somme, Moyenne, Max, Min) et des messages d'erreur.

## ���️ Compilation et Exécution

### Prérequis

* Un compilateur C (par exemple, **GCC** ou Clang).
* Le fichier source de la librairie **`Mylib.h`** doivent se trouver dans le même répertoire.

### 1. Structure de Compilation

Assurez-vous d'avoir les fichiers suivants :

1.  `main.c` (le programme principal)
2.  `Mylib.h` (les prototypes des fonctions)
3.  `functions.c` (l'implémentation des fonctions)

### 2. Compilation (avec GCC)

Utilisez la commande suivante pour compiler le programme principal et la librairie ensemble :

```bash
gcc main.c -o gestionnaire_notes
./gestionnaire_notes
