Projet : Jeu de mémoire (Memoarr!) – Version console en C++
Cours : CSI2772A – Programmation orientée objet
Université d’Ottawa – Automne 2025
Date de remise : mercredi 3 décembre 2025

Membres de l’équipe
Étudiant 1

Nom : Ange Daniel Nchankam Mbiatcha

Numéro d’étudiant : 30244791

Étudiant 2

Nom : Joseph Jessy Baptiste

Numéro d’étudiant : 300090027

Contenu du projet

Le fichier compressé Projet_GroupeNum.zip contient l’ensemble des fichiers nécessaires à l’implémentation du jeu de mémoire en C++ :


Structure du projet

Player.h / Player.cpp – Gestion d’un joueur, de son statut et de ses rubis

Card.h / Card.cpp – Représentation d’une carte (animal + arrière-plan)

Rubis.h / Rubis.cpp – Objet rubis avec valeur de 1 à 4

DeckFactory.h – Patron de classe abstraite pour les paquets

CardDeck.h / CardDeck.cpp – Paquet de cartes (singleton)

RubisDeck.h / RubisDeck.cpp – Paquet de rubis (singleton)

Board.h / Board.cpp – Plateau 5×5, gestion des faces cachées/visibles

Game.h / Game.cpp – Gestion de l’état global du jeu et des manches

Rules.h / Rules.cpp – Règles de validité, gestion des manches et joueurs

main.cpp – Boucle principale du jeu, menu, affichage, modes experts