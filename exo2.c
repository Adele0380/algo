#include <stdio.h>
#include <stdlib.h>

//exo2
int mise_a_zero(double t[], int n) {
    for (int i=0; i<n; i++) {
        t[i]=(0.0);
        printf("les éléments du tableau sont %lf\n", t[i]);
    }
    return 0;
}

int main() {
    double tableau[] = {3.14, 2.71, 1.41, 0.577};
    int taille = sizeof(tableau) / sizeof(tableau[0]);
    mise_a_zero(tableau, taille);
    return 0;
}