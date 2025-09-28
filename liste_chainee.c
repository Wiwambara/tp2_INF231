#include <stdio.h>
#include <stdlib.h>
#include "liste_chainees.h"


//fonction permettant de creer une liste doublement chainee

Maillon_d *creation_listeD_el(int a){
    Maillon_d *nouveau = (Maillon_d*)malloc(sizeof(Maillon_d));
    //verification de l'échec de l'allocation mémoire
    if (nouveau == NULL){
        return NULL;
    }
    nouveau->data = a;
    nouveau->precent = NULL;
    nouveau->suivant = NULL;

    printf("Liste créée avec l'élément : %d\n", a);

    return nouveau;
}
//fonction permettant de creer une liste simplement chainee
Maillon_s *creation_liste_el(int a) {

    Maillon_s *new_node = (Maillon_s*)malloc(sizeof(Maillon_s));

    // Vérification de l'échec de l'allocation mémoire
    if (new_node == NULL) {
        printf("Erreur d'allocation de mémoire.\n");
        return NULL;
    }

    new_node->data = a;
    new_node->suivant = NULL;

    printf("Liste créée avec l'élément : %d\n", a);

    return new_node;
}
//fonction permettant de supprimer un element
Maillon_s *suppression_el(Maillon_s *tete,int a){
    Maillon_s *current = tete;
    Maillon_s *previous = NULL;
    //cas où la liste est vide
    if (tete == NULL){
        printf("La liste est vide");
        return NULL;
    }
    //cas ou l'element à supprimer est en tete de liste
    if (tete->data == a)
    {
        tete = tete->suivant;
        free(current);
        printf("Element supprimer");
        return tete;
    }

   while (current != NULL) 
    {
        if (current->data == a)
        {
            // Suppression trouvée
            previous->suivant = current->suivant; 
            free(current);
            printf("Element %d supprimé avec succès.\n", a);
            current = previous->suivant; 
            
            
        } else {
            
            previous = current;
            current = current->suivant;
        }
    }
    return tete;
}
//fonction permettant d'inserer en tete ou en queue d'une liste simplement chainée
Maillon_s *insertionTeteQueue_s(Maillon_s *tete, int a, char choix){
    Maillon_s *p = (Maillon_s*)malloc(sizeof(Maillon_s));
    p->data = a;
    p->suivant = NULL;
    switch (choix)
    {
    case 't':
    p->suivant = tete;
    tete = p;
        break;
    case 'q':
        Maillon_s *courant;
        courant = tete;

         if (tete == NULL) {
           tete = p;
            break; 
        }

        while (courant->suivant != NULL)
        {
            courant = courant->suivant;
        }
        courant->suivant = p;
        
        break;
    
    default:
        break;
    }

    return tete;
}
//fonction permettant d'inserer en tete ou en queue d'une liste doublement chainée
Maillon_d* insertionTeteQueue_d(Maillon_d* tete, int a, char choix){
    Maillon_d *q = (Maillon_d*)malloc(sizeof(Maillon_d));
    q->data = a;
    q->suivant = NULL;
    q->precent = NULL;
    switch (choix)
    {
    case 't':
    if (tete == NULL )
        return q;
    else{
    q->suivant = tete;
    tete->precent = q;
    tete = q;

    }
        break;
    case 'q':
        Maillon_d *courant;
        courant = tete;

         if (tete == NULL) {
           tete = q;
            break;
        }

        while (courant->suivant != NULL)
        {
            courant = courant->suivant;
        }
        courant->suivant = q;
        q->precent = courant;
        
        
        break;
    
    default:
        break;
    }

    return tete;
}

//fonction permettant de verifier si la liste simplement chainee est triee ou pas
int verifier_tri_s(Maillon_s *tete){
    //cas de base : liste vide ou avec un seul element
    int croissant = 1;
    int decroissant = 1;

    Maillon_s * courant = tete;
    if(tete == NULL ||tete->suivant == NULL){
        return 1;
    }else{
    while (courant->suivant != NULL)
    {
        if (courant->data > courant->suivant->data)
        {
            croissant = 0;
        }
        else if (courant->data < courant->suivant->data)
        {
            decroissant = 0;
        }
    courant = courant->suivant;
    }
    
    if (croissant)
    {
        return 1;
    }
    else if (decroissant)
    {
        return 0;
    }
    else if (croissant == 0 && decroissant==0)
    {
        printf("erreur, la liste n'est pas triee\n");
        return 2;
    }
    }

}
//fonction permettant de verifier si la liste simplement chainee est triee ou pas
int verifier_tri_d(Maillon_d *tete){
    //cas de base : liste vide ou avec un seul element
    int croissant = 1;
    int decroissant = 1;

    Maillon_d * courant = tete;
    if(tete == NULL ||tete->suivant == NULL){
        return 1;
    }else{
    while (courant->suivant != NULL)
    {
        if (courant->data > courant->suivant->data)
        {
            croissant = 0;
        }
        else if (courant->data < courant->suivant->data)
        {
            decroissant = 0;
        }
    courant = courant->suivant;
    }
    if (croissant)
    {
        return 1;
    }
    else if (decroissant)
    {
        return 0;
    }
    else if (croissant == 0 && decroissant==0)
    {
        printf("erreur, la liste n'est pas triee\n");
        return 2;
    }
    }

}
//foncion permettant d'inserer une un element dans une liste simplement chainee triee
Maillon_s *insertion_liste_s_triee(Maillon_s *tete, int a){
    Maillon_s *nouveau = (Maillon_s *)malloc(sizeof(Maillon_s));
    //verification de l'allocation memoire
        if (nouveau == NULL)
        {
            printf("Echec de l'allocation mémoire");
        }
        //Initialisation du nouveau Maillon
        nouveau->data = a;
        nouveau->suivant = NULL;
        Maillon_s * courant = tete;
        int s = verifier_tri_s(tete);

        switch (s)
        {
        case 1: //cas ou la liste est triée de manière croissante
            if (courant == NULL || nouveau->data < tete->data)
            {
                nouveau->suivant = tete;
                return nouveau;
            }else{

                while (courant->suivant != NULL && courant->suivant->data < nouveau->data)
                {
                    courant = courant->suivant;
                }
                //au cas ou la valeur à inserer est déja classé et dans le tableau
                if (courant->data == nouveau->data || 
        (courant->suivant != NULL && courant->suivant->data == nouveau->data))
                {
                    free(nouveau);
                }else{
                    nouveau->suivant = courant->suivant;
                    courant->suivant = nouveau;
                }    
            }
            
            return tete;
            
            break;
        case 0: //cas ou la liste est triée de manière croissante
                while (courant->suivant != NULL && courant->suivant->data  > nouveau->data)
                {
                    courant = courant->suivant;
                }
                //au cas ou la valeur à inserer est déja classé et dans le tableau
                if (courant->data == nouveau->data || 
                (courant->suivant != NULL && courant->suivant->data == nouveau->data))
                {
                    free(nouveau);
                }else{
                    nouveau->suivant = courant->suivant;
                    courant->suivant = nouveau;
                }    
            return tete;
            
            break;
        
        default:
                return NULL;
            break;
        }
        
}


//foncion permettant d'inserer une un element dans une liste doublement chainee triee
Maillon_d *insertion_liste_d_triee(Maillon_d *tete, int a){
    Maillon_d *nouveau = (Maillon_d *)malloc(sizeof(Maillon_d));
    //verification de l'allocation memoire
        if (nouveau == NULL)
        {
            printf("Echec de l'allocation mémoire");
        }
        //Initialisation du nouveau Maillon
        nouveau->data = a;
        nouveau->suivant = NULL;
        nouveau->precent = NULL;
        Maillon_d * courant = tete;
        int s = verifier_tri_d(tete);

        switch (s)
        {
        case 1: //cas ou la liste est triée de manière croissante
            if (courant == NULL || nouveau->data < tete->data)
            {
                nouveau->suivant = tete;
                return nouveau;
            }else{

                while (courant->suivant != NULL && courant->suivant->data < nouveau->data)
                {
                    courant = courant->suivant;
                }
                //au cas ou la valeur à inserer est déja classé et dans le tableau
                if (courant->data == nouveau->data || 
        (courant->suivant != NULL && courant->suivant->data == nouveau->data))
                {
                    free(nouveau);
                }else{
                    nouveau->suivant = courant->suivant;
                    courant->suivant = nouveau;
                }    
            }
            
            return tete;
            
            break;
        case 0: //cas ou la liste est triée de manière croissante
                while (courant->suivant != NULL && courant->suivant->data  > nouveau->data)
                {
                    courant = courant->suivant;
                }
                //au cas ou la valeur à inserer est déja classé et dans le tableau
                if (courant->data == nouveau->data || 
                (courant->suivant != NULL && courant->suivant->data == nouveau->data))
                {
                    free(nouveau);
                }else{
                    nouveau->suivant = courant->suivant;
                    nouveau->precent = courant;
                    courant->suivant = nouveau;
                }    
            return tete;
            break;
        
        default:
                return NULL;
            break;
        }
        
}

//fonction permettant de creer une liste circulaire et l'initialiser directement
Maillon_s *creer_liste_sc(int a){
    Maillon_s *nouveau = (Maillon_s*)malloc(sizeof(Maillon_s));
    if (nouveau == NULL) {
        printf("Erreur d'allocation memoire\n");
        return NULL;
    }
    nouveau->data = a;
    nouveau->suivant = nouveau;

    return nouveau;
}

//fonction permettant de creer une liste circulaire doublement chainee et l'initialiser directement
Maillon_d *creer_liste_dc(int a){
    Maillon_d *nouveau = (Maillon_d*)malloc(sizeof(Maillon_d));
    if (nouveau == NULL) {
        printf("Erreur d'allocation memoire\n");
        return NULL;
    }
    nouveau->data = a;
    nouveau->suivant = nouveau;
    nouveau->precent = nouveau;

    return nouveau;
}

//fonction permettant d'inserer en tete ou en queue de liste simplement chainee circulaire

Maillon_s *insertionTeteQueue_sc(Maillon_s *tete, int a, char choix){

    Maillon_s *nouveau = (Maillon_s *)malloc(sizeof(Maillon_s));
    if (nouveau == NULL) {
        printf("Erreur d'allocation memoire\n");
        return NULL;
    }
    nouveau->data = a;
    nouveau->suivant = nouveau;

    switch (choix)
    {
    case 't':
        if (tete == NULL)
        {
            tete = nouveau;
        }else 
        {
           nouveau->suivant = tete->suivant;
           tete->suivant = nouveau;
        }
        return tete;
        case 'q':
        if (tete == NULL)
        {
            tete = nouveau;
        }else 
        {
           nouveau->suivant = tete->suivant;
           tete->suivant = nouveau;
           tete = nouveau;
        }
        return tete;
        
        break;
    
    default:
        printf("L'argument choix est invalide");
        return NULL;
        break;
    }
    
}

//fonction permettant d'inserer en tete ou en queue de liste doublement chainee circulaire

Maillon_d *insertionTeteQueue_dc(Maillon_d *tete, int a, char choix){

    Maillon_d *nouveau = (Maillon_d *)malloc(sizeof(Maillon_d));
    if (nouveau == NULL) {
        printf("Erreur d'allocation memoire\n");
        return NULL;
    }
    nouveau->data = a;
    nouveau->suivant = nouveau;
    nouveau->precent = nouveau;

    switch (choix)
    {
    case 't':
        if (tete == NULL)
        {
            tete = nouveau;
        }else 
        {
            Maillon_d *prevnode = tete->precent;
           nouveau->suivant = tete;
           nouveau->precent = prevnode;
           tete->suivant = nouveau;

           tete->precent = nouveau;
           prevnode->suivant = nouveau;
        }
        return tete;
        case 'q':
        if (tete == NULL)
        {
            tete = nouveau;
        }else 
         {
            Maillon_d *prevnode;

           nouveau->suivant = tete;
           nouveau->precent = prevnode;

           prevnode->suivant = nouveau;
           tete->precent = nouveau;
        }
        return tete;
        
        break;
    
    default:
        printf("L'argument choix est invalide");
        return NULL;
        break;
    }
    
}
