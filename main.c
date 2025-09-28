#include <stdio.h>
#include <stdlib.h>
#include "liste_chainees.h" 




int main(){
//Bloc permettant de tester la fonction  insertion dans une liste simplement chainee triee
    Maillon_s *MyList;
    MyList = creation_liste_el(1);//utilisation d'une fonction intermediaire qui permet de creer une listee en l'intialisant directement

    //Creation d'une liste simplement chainée triee
    MyList = insertionTeteQueue_s(MyList,2,'q');
    MyList = insertionTeteQueue_s(MyList,3,'q');
    MyList = insertionTeteQueue_s(MyList,4,'q');
    

    //Teste de la fonction insertion_liste_s_triee(Maillon_s *tete, int a) qui permet d'inserer un element dans une liste simplement chainée triee
    insertion_liste_s_triee(MyList,10);
    Maillon_s *temp = insertion_liste_s_triee(MyList,10);
    printf("Nouvelle Liste apres utilisation de la fonction insertion_liste_s_triee : \n");
    while (temp != NULL) 
    {
        printf("%5d\t",temp->data);
        temp = temp->suivant;
    }

//Bloc permettant de tester la fonction  insertion dans une liste doublement chainee triee
    Maillon_d *MyList_2;
    MyList_2 = creation_listeD_el(10);
    //Creation d'une liste doublement chainee triee
    MyList_2 = insertionTeteQueue_d(MyList_2,9,'q');
    MyList_2 = insertionTeteQueue_d(MyList_2,6,'q');
    MyList_2= insertionTeteQueue_d(MyList_2,5,'q');

    //Teste de la fonction insertion_liste_d_triee(Maillon_d *tete, int a) qui permet d'inserer un element dans une liste doublement chainée triee
    insertion_liste_d_triee(MyList_2,8);
    printf("Nouvelle Liste apres utilisation de la fonction insertion_liste_d_triee : \n");
    while (MyList_2 != NULL) 
    {
        printf("%5d\t",MyList_2->data);
        MyList_2 = MyList_2->suivant;
    }

//Bloc permettant de tester la fonction suppression_el(Maillon_s* l,int a)qui permet de supprimer un element dans une liste simplement chainee;
    //ici on va utiliser la liste "Mylist" qu'on a utiliser pour le teste de la fonction "insertion dans une liste simplement chainee triee"
    MyList = suppression_el(MyList,4);
    printf("Nouvelle Liste apres utilisation de la fonction suppression_el() : \n");
    while (MyList != NULL) 
    {
        printf("%5d\t",MyList->data);
        MyList = MyList->suivant;
    }

//Bloc permettant de tester la fonction insertionTeteQueue_sc qui permet d'inserer en tete ou en queue dans une liste simplement chainee circulaire
    Maillon_s * MyList_3 = creer_liste_sc(1);//creation d'une liste circulaire simpelement chainee
    MyList_3 = insertionTeteQueue_sc(MyList_3,3,'t');
    MyList_3 = insertionTeteQueue_sc(MyList_3,4,'t');
    MyList_3 = insertionTeteQueue_sc(MyList_3,5,'q');


    Maillon_s *head = MyList_3; // Sauvegarder la tête (point de départ)
    Maillon_s *current = head;  // Pointeur pour parcourir
    
    // Parcourir TOUS les maillons SAUF la tête
        printf("\nLa nouvelle liste circulaire simplement chainee : \n");
    if (head != NULL) { // Vérification de base pour liste non vide
        do {
            printf("%5d\t", current->data);
            current = current->suivant;
        } while (current != head); // La boucle s'arrête APRÈS l'affichage du dernier maillon
    };

//Bloc permettant de tester la fonction insertionTeteQueue_dc qui permet d'inserer en tete ou en queue dans une liste doublement chainee circulaire
    Maillon_d * MyList_4 = creer_liste_dc(1);//creation d'une liste circulaire doublement chainee
    MyList_4 = insertionTeteQueue_dc(MyList_4,8,'t');
    MyList_4 = insertionTeteQueue_dc(MyList_4,9,'t');
    MyList_4 = insertionTeteQueue_dc(MyList_4,5,'q');

    //Affichage de la nouvelle liste
    Maillon_d *head1 = MyList_4; 
    Maillon_d *current1 = head1; 
    
        printf("\nLa nouvelle liste circulaire doublement chainee : \n");
    if (head1 != NULL) { // Vérification de base pour liste non vide
        do {
            printf("%5d\t", current1->data);
            current1 = current1->suivant;
        } while (current1 != head1); // La boucle s'arrête APRÈS l'affichage du dernier maillon
    };



    return 0;
}





    
