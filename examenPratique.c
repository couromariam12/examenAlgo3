#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//1) Creer une structure de donnees pour manipuler une file d'entiers.
typedef struct ElementFile {
    int valeur;
    struct ElementFile *suivant;
} ElementFile;
//2.1) fonctions pour enfiler une valeur
typedef struct File {
    ElementFile *debut;
    ElementFile *fin;
} File;
void enfiler(File *f, int valeur) {
    ElementFile *nouveau = malloc(sizeof(ElementFile));
    nouveau->valeur = valeur;
    nouveau->suivant = NULL;

    if (f->fin == NULL) {
        f->debut = f->fin = nouveau;
    } else {
        f->fin->suivant = nouveau;
        f->fin = nouveau;
    }
}
//2.2) fonctions pour defiler une valeur???

//2.3) fonctions pour afficher les elements de la file
void afficherFile(File *f) {
    ElementFile *courant = f->debut;
    while (courant != NULL) {
        printf("%d ", courant->valeur);
        courant = courant->suivant;
    }
    printf("\n");
}

//3)fonctions qui retourene le nombre d'elements dans la file
int compterElements(File *f) {
    int count = 0;
    ElementFile *courant = f->debut;
    while (courant != NULL) {
        count++;
        courant = courant->suivant;
    }
    return count;
}   

//4) ecrire une fonction qui teste si 2 files sont identiques ???

//5) programme principal pour tester les fonctions

int main() {
    File f;
    f.debut = NULL;
    f.fin = NULL;

    enfiler(&f, 45);
    enfiler(&f, 78);
    enfiler(&f, 12);

    printf("Elements dans la file: ");
    afficherFile(&f);

    printf("Nombre d'elements dans la file: %d\n", compterElements(&f));

    return 0;
}