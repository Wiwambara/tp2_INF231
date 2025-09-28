#ifndef LISTE_CHAINEES_H
#define LISTE_CHAINEES_H

typedef struct maillon
{
    int data;
    struct maillon *suivant;
}Maillon_s;

typedef struct maillon_2
{
    struct maillon_2 *precent;
    int data;
    struct maillon_2 *suivant;

}Maillon_d;

//fonctions intermediaires
Maillon_s *insertionTeteQueue_s(Maillon_s *tete, int a, char choix);
Maillon_d *insertionTeteQueue_d(Maillon_d*tete, int a, char choix);
Maillon_s *creer_liste_sc(int a);
Maillon_d *creer_liste_dc(int a);
Maillon_s *creation_liste_el(int a) ;
Maillon_d *creation_listeD_el(int a);

//fonctions  demandees pour le devoir

Maillon_s *insertion_liste_s_triee(Maillon_s *tete, int a);
Maillon_d *insertion_liste_d_triee(Maillon_d *tete, int a);
Maillon_s *suppression_el(Maillon_s* l,int a);
Maillon_s *insertionTeteQueue_sc(Maillon_s *tete, int a, char choix);
Maillon_d *insertionTeteQueue_dc(Maillon_d*tete, int a, char choix);

#endif


