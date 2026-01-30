#ifndef LISTE_H_INCLUDED
#define LISTE_H_INCLUDED

typedef struct Tcellule Tcellule;
typedef Tcellule * Tliste;
struct Tcellule {
    int elem;
    Tliste suiv;
};

Tliste CreatListe(int n);
Tliste AffichListe(Tliste L);
Tliste InsererTete(Tliste L,int val);
Tliste InsererQueue(Tliste L,int val);
Tliste InsererPosition(Tliste L,int val, int pos);
int Recherche (Tliste *L, int x);
void supprimer (Tliste * L, int x);
Tliste Inverser (Tliste * L);
Tliste Concatenation (Tliste *L1, Tliste *L2);
Tliste TriCroissant (Tliste *L);

#endif // LISTE_H_INCLUDED
