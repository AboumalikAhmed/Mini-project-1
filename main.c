#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "Mylib.h"
#define MAX_Taille 10
/*


Étape 5 : Intégration - Mini-Projet 
Ta Mission : Utiliser tout ce que tu as appris pour construire un projet final.

Instructions du Projet : Gestionnaire de Notes

Demandez à l'utilisateur le nombre de notes à saisir.
Saisissez les notes dans un tableau.
Utilisez des fonctions pour :
Afficher toutes les notes.
Calculer et afficher la moyenne.
Trouver et afficher la note maximale.
Ajoutez une fonction pour trouver la note minimale.


*/
// programme principal
int main(){
    float notes[MAX_Taille];
    int N , choix ;
    char Exit;


    while(1){
        
        header();
        verify_size(&N , MAX_Taille , EOF);
        Remplissage(N , notes , EOF);
        
    do{
      system("cls");
      Menu();
    
     try :
        printf("Veuillez entrez votre choix : ");
        scanf("%d" , &choix);

    switch(choix)
    {
        case 1 :
            printf("\n\nToutes Les Notes : \n\n");
            show_Notes(notes,N);
            break;
        case 2  :
            system("cls");
             printf("\n\nLa somme note est ");
            printf("\033[0;35;35m[%.2f]\033[0m\n\n", Somme(notes , N));
            break;
        case 3 :
            system("cls");
            printf("\n\nLa moyenne des note est ");
            printf("\033[0;35;35m[%.2f]\033[0m\n\n", Moyenne(notes , N));
            break;   
        case 4 :
            system("cls");
            printf("\n\nLe maximum note est ");
            printf("\033[0;35;35m[%.2f]\033[0m\n\n", Maximale(notes , N));
            break;
        case 5 :
            system("cls");
            printf("\n\nLe minimum note est ");
            printf("\033[0;35;35m[%.2f]\033[0m\n\n", Minimale(notes , N));
                            break;
        case 0 : 
            finish:
            system("cls");
            printf("\n\n\033[0;33;33mFin du programme ....\033[0m\n\n"); 
            exit(EXIT_SUCCESS);
            break;
        default :
            system("cls");  
            printf("\n\n\033[0;31;31mChoix incorrect !!!\033[0m\n\n"); 
            goto try;
            break;
    }  

        do{

        printf("voulez-vous choisir une autre choix ? (y/n) : ");
        scanf(" %c", &Exit);

        Exit = tolower(Exit);

        
        printf("\n\nveuillez entrez y (yes) ou n (no) !!!\n\n");
        
        }while(Exit != 'y' && Exit != 'n');

        if(Exit == 'n')
           goto finish;

    }while(1);
}
    return 0;
}


