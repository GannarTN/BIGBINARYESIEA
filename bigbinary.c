#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

// Libération mémoire
void libererBigBinary(BigBinary *nb) {
if (nb->Tdigits != NULL) {
free(nb->Tdigits);
nb->Tdigits = NULL;
}
nb->Taille = 0;
nb->Signe = 0;
}


// Structure BigBinary (MSB = index 0)
typedef struct {
int *Tdigits;
int Taille;
int Signe; // +1 ou 0
} BigBinary;


// Création
BigBinary creerBigBinaryDepuisChaine(const char *chaine) {
int n = strlen(chaine);
BigBinary nb;
nb.Taille = n;
nb.Signe = +1;
nb.Tdigits = malloc(sizeof(int) * n);


int allZero = 1;
for (int i = 0; i < n; i++) {
nb.Tdigits[i] = chaine[i] - '0';
if (nb.Tdigits[i] == 1) allZero = 0;
}
if (allZero) nb.Signe = 0;
return nb;
}


// Affichage
void afficheBigBinary(BigBinary nb) {
if (nb.Signe == 0) { printf("0\n"); return; }
for (int i = 0; i < nb.Taille; i++) printf("%d", nb.Tdigits[i]);
printf("\n");
}


// Egal
bool bbEqual(BigBinary *A, BigBinary *B) {
if (A->Signe != B->Signe || A->Taille != B->Taille) return false;
for (int i = 0; i < A->Taille; i++)
if (A->Tdigits[i] != B->Tdigits[i]) return false;
return true;
}


// Inferieur
bool bbInferieur(BigBinary *A, BigBinary *B) {
if (A->Taille != B->Taille) return A->Taille < B->Taille;
for (int i = 0; i < A->Taille; i++)
if (A->Tdigits[i] != B->Tdigits[i]) return A->Tdigits[i] < B->Tdigits[i];
return false;
}


// Addition (simplifiée)
BigBinary bbAdd(BigBinary *A, BigBinary *B) {
int n = (A->Taille > B->Taille) ? A->Taille : B->Taille;
BigBinary R;
R.Taille = n + 1;
R.Tdigits = malloc(sizeof(int) * (n + 1));
