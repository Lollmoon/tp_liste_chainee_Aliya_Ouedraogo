#include "liste.h"
#include <stdio.h>
#include <stdlib.h>

Tliste CreatListe(int n)
{	Tliste L = NULL, p, nouveau;
	int i;
	if((nouveau = (Tcellule *)malloc(sizeof(Tcellule)))==NULL) exit(1);
	printf("Entrer l'element de tete: ");
	scanf("%d",&nouveau->elem);
	nouveau->suiv=NULL;
	 L=nouveau;
	 p=nouveau;
	for (i=2; i<=n;i++)
	{ if((nouveau = (Tcellule *)malloc(sizeof(Tcellule)))==NULL) exit(1);
	  printf("Entrer l'element %d : ",i);
	  scanf("%d",&nouveau->elem);
	  nouveau->suiv=NULL;
	  p->suiv=nouveau;
	  p=nouveau;
	}
     return L;
}

Tliste AffichListe(Tliste L) {
    Tliste p;
    p=L;
    if (L == NULL) {
        printf("Liste vide\n");
        return L;
    }
	while(p!=NULL)
	{	printf("%d ",p->elem);
		p=p->suiv;
	}
	return L;
}

Tliste InsererTete (Tliste L,int val) {
    Tliste p;
    if((p=(Tcellule*)malloc(sizeof(Tcellule)))==NULL) exit(1);
    p->elem = val;
    p->suiv = L;
    return p;
}

Tliste InsererQueue (Tliste L,int val) {
    Tliste p, nouveau;
     if((nouveau=(Tcellule *) malloc(sizeof(Tcellule)))==NULL) exit(1);
     nouveau->elem = val;
     nouveau->suiv = NULL;
     if(L== NULL)
          L = nouveau;
     else{
         p = L;
        while (p->suiv != NULL)
              p = p->suiv;
        p->suiv = nouveau;
      }
      return L;
}

Tliste InsererPosition(Tliste L,int val, int pos) {
    Tliste p, nouveau;
    int i;
    if((nouveau=(Tcellule *) malloc(sizeof(Tcellule)))==NULL) exit(1);
     nouveau->elem = val;
     if(L== NULL || pos==1){
          nouveau->suiv = L;
          L = nouveau;
           }
     else{
         p = L;
         i = 1;
        while (p->suiv != NULL && i < pos-1){
              p= p->suiv; i++; }
       nouveau->suiv = p->suiv ;
       p->suiv = nouveau;
      }
      return L;
}

int Recherche (Tliste *L, int x) {
    Tliste p;
    int trouve;
    p = *L;
    trouve = 0;
    while(p!=NULL && trouve==0){
       trouve = (p->elem == x );
       p = p->suiv;
    }
    return trouve;
}

void supprimer(Tliste *L, int x){
     Tliste p ,pr ;
     if(L == NULL || *L == NULL) {
        printf("La liste est vide!\n");
        return;
    }

    if(*L != NULL) {
        pr = *L;
        if((*L)->elem == x) {
            *L = (*L)->suiv;
            free(pr);
        }
        else {
            p = (*L)->suiv;
            while((p!=NULL) && (p->elem!=x)) {
                pr = p;
                p = p->suiv;
            }
            if(p!=NULL) {
                pr->suiv = p->suiv;
                free(p);
            }
            else
                printf("%d n'est pas dans la liste!\n", x);
        }
    }
}

Tliste Inverser (Tliste *L) {
    Tliste L_inv = NULL;
    Tliste p = *L;
    while (p != NULL) {
        Tliste nouv = (Tcellule *)malloc(sizeof(Tcellule));
        nouv->elem = p->elem;
        nouv->suiv = L_inv;
        L_inv = nouv;
        p = p->suiv;
    }

    return L_inv;
}

Tliste Concatenation (Tliste *L1, Tliste *L2) {
    Tliste p;
    if (*L1 == NULL)
        return *L2;

    p = *L1;
    while (p->suiv != NULL)
        p = p->suiv;

    p->suiv = *L2;
    return *L1;
}

Tliste TriCroissant (Tliste *L) {
    Tliste p, q, min;
    int tmp;
    p = *L;
    while (p->suiv != NULL) {
        min = p;
        q = p->suiv;

        while (q != NULL) {
            if (q->elem < min->elem) {
                min = q;
            }
            q = q->suiv;
        }

        tmp = p->elem;
        p->elem = min->elem;
        min->elem = tmp;

        p = p->suiv;
    }
    return p;
}












