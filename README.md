# My World

Un petit editeur de terrain en C avec CSFML, pense comme un bac a sable isometrique :
on genere une carte, on modele le relief avec des brosses, puis on sauvegarde son monde.

## Apercu

**My World** permet de creer et modifier une map en hauteur avec une interface graphique :

- generation de terrain avec bruit de Perlin ;
- brosses `Raise`, `Lower` et `Smooth` ;
- reglages de taille, frequence et amplitude a la creation ;
- sauvegarde, chargement et suppression de mondes ;
- menu de parametres avec resolution, FPS, volume, plein ecran, son et VSync ;
- assets dedies pour les boutons, textures, icones, police et sons.

## Prerequis

Le projet utilise :

- un compilateur C compatible avec le projet Epitech (`epiclang` par defaut) ;
- `make` ;
- CSFML :
  - `csfml-graphics`
  - `csfml-window`
  - `csfml-system`
  - `csfml-audio`

Sur une machine sans `epiclang`, la cible `fast` permet de compiler avec `gcc`.

## Installation

```sh
make
```

Le binaire genere s'appelle :

```sh
./my_world
```

Pour compiler avec `gcc` et lancer directement le programme :

```sh
make fast
```

## Utilisation

```sh
./my_world
```

Afficher l'aide :

```sh
./my_world -h
```

## Controles

| Action | Controle |
| --- | --- |
| Appliquer la brosse | Clic gauche |
| Zoomer / dezoomer | Molette |
| Rotation camera verticale | Fleches haut / bas |
| Rotation camera horizontale | Fleches gauche / droite |
| Selectionner `Raise` | `A` ou bouton raise |
| Selectionner `Lower` | `Z` ou bouton lower |
| Selectionner `Smooth` | `E` ou bouton smooth |
| Quitter | `Escape` ou fermeture de la fenetre |

## Arborescence

```txt
.
|-- assets/              # textures, sons, icones, police et sprites UI
|-- lib/                 # lib C maison et my_printf
|-- save/
|   |-- map/             # mondes sauvegardes
|   `-- settings/        # configuration utilisateur
|-- src/
|   |-- creation/        # ecran de creation de map
|   |-- loader/          # chargement et suppression de sauvegardes
|   |-- menu/            # menu principal
|   |-- settings/        # options
|   |-- simulation/      # rendu, camera, brosses et generation de terrain
|   `-- utils/           # boutons, sliders, ressources et helpers
|-- Makefile
`-- my_world.c
```

## Commandes utiles

```sh
make        # compile le projet
make clean  # supprime les fichiers objets
make fclean # supprime objets, headers generes, lib et binaire
make re     # recompile depuis zero
make res    # recompile puis lance ./my_world
make debug  # lance le programme avec valgrind
```

## Notes

Les sauvegardes sont stockees dans `save/map/`.
Les parametres utilisateur sont stockes dans `save/settings/settings.txt` et sont recrees automatiquement si le fichier est manquant ou invalide.
