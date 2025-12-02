#include <stdio.h>
#include <stdlib.h>

//exo1
int affichage_tableau(double tab[], int n) {
    for (int i=0; i<n; i++) {
        printf("les éléments du tableau sont %lf\n", tab[i]);
    }
    return 0;
}

int main() {
    double tableau[] = {3.14, 2.71, 1.41, 0.577};
    int taille = sizeof(tableau) / sizeof(tableau[0]);
    affichage_tableau(tableau, taille);
    return 0;
}
