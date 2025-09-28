# TP2_INF231 : Implementation de fonction de manipulation des listes chainee(simple,double,simple circulaire, double circulaire)

Ce TP a ete realise dans le cadre de l'UE INF231 et vise à manipuler les differents types de liste chaine en langage c

 STRUCTURE DU PROJET : 
 
  - Fichier main : qui contient la fonction main qui sert de code test, il verifie le bon fonctionnement des differentes fonctions implementee
  - Liste_chainees.h : qui est le ficier d'en-tete et qui contient la definition des differentes fonctions et des structures de donnees importantes pour ce devoir
  - Liste_chainee.c : contenant l'implementation des differentes fonctions definies dans le fichier en-tete

FONCTIONALITES IMPLEMENTEES : 
    - insertion_liste_s_triee(Maillon_s *tete, int a): qui permet d'inserer un nouvel element dans une liste simplement chainee triee.Elle prend en parametre la liste *tete dans laquelle on veut inserer le nouvel element a, verifie que la liste est trie et determine l'ordre de trie afin de conserver l'ordre après insertion du nouvel element.
    - insertion_liste_d_triee(Maillon_d *tete, int a): qui permet d'inserer un nouvel element dans une liste doublement chainee triee.Elle prend en parametre la liste tete dans laquelle on veut inserer le nouvel element a, verifie que la liste est trie et determine l'ordre de trie afin de conserver l'ordre après insertion du nouvel element.
    - suppression_el(Maillon_s* l,int a) : Cette fonction permet de supprimer un element dans une liste simplement chainee. elle prends en paramètre le liste l dans laquelle on veut supprimer l'element a. La liste est parcouru afin de retrouver l'element a et le supprimer de la liste
    - insertionTeteQueue_sc(Maillon_s *tete, int a, char choix): Cette fonction est applicable uniquement sur les listes circulaire simplement chainee. Elle prend en parametre la liste *tete dans laquelle on veut inserer l'element, l'element a qu'on veut inserer et le parametre choix qui determine la position a laquelle on veut inserer l'element(tete ou queue)
    - insertionTeteQueue_dc(Maillon_s *tete, int a, char choix): Cette fonction est applicable uniquement sur les listes circulaire doublement chainee. Elle se comportement nettement que  insertionTeteQueue_sc(Maillon_s *tete, int a, char choix)

WIWA MBARA
24G2504
UNIVERSITE DE YAOUNDE I


