#include <stdio.h>
#include <stdlib.h>
#include "liste.h"

int main() {
    Tliste L = NULL, *L2 = NULL, L_inv = NULL;
    int choix, x, n, pos;

    do {
        printf("\n===== GESTION DES LISTES CHAINEES =====");
        printf("\n1. Creer une liste");
        printf("\n2. Afficher la liste");
        printf("\n3. Inserer en tete");
        printf("\n4. Inserer en queue");
        printf("\n5. Inserer a une position");
        printf("\n6. Rechercher un element");
        printf("\n7. Supprimer un element");
        printf("\n8. Inverser la liste");
        printf("\n9. Trier la liste");
        printf("\n10. Concatener avec une autre liste");
        printf("\n0. Quitter");
        printf("\nChoix : ");
        scanf("%d", &choix);

        switch (choix) {
        case 1:
            printf("Donner le nombre d'elements : ");
            scanf("%d", &n);
            L = CreatListe(n);
            break;

        case 2:
            printf("Liste : ");
            L = AffichListe(L);
            break;

        case 3:
            printf("Donner x : ");
            scanf("%d", &x);
            L = InsererTete(L, x);
            break;

        case 4:
            printf("Donner x : ");
            scanf("%d", &x);
            L = InsererQueue(L, x);
            break;

        case 5:
            printf("Donner x : ");
            scanf("%d", &x);
            printf("Donner la position : ");
            scanf("%d", &pos);
            L = InsererPosition(L, x, pos);
            break;

        case 6:
            printf("Donner x : ");
            scanf("%d", &x);
            if (Recherche(&L, x))
                printf("Element trouve\n");
            else
                printf("Element non trouve\n");
            break;

        case 7:
            printf("Donner x : ");
            scanf("%d", &x);
            supprimer(&L, x);
            break;

        case 8:
            L_inv = Inverser(&L);
            printf("Liste inversee : ");
            AffichListe(L_inv);
            break;

        case 9:
            L = TriCroissant(&L);
            printf("Liste triee : ");
            AffichListe(L);
            break;

        case 10:
            printf("Creation de la deuxieme liste\n");
            printf("Donner le nombre d'elements : ");
            scanf("%d", &n);
            L2 = CreatListe(n);
            L = Concatenation(&L, &L2);
            printf("Liste apres concatenation : ");
            AffichListe(L);
            break;

        case 0:
            printf("Au revoir!\n");
            break;

        default:
            printf("Choix invalide!\n");
        }
    } while (choix != 0);

    return 0;
}
