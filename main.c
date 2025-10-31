int main() {
int choix;
do {
afficherMenu();
scanf("%d", &choix);
getchar(); // enlever
du buffer


if (choix == 1) {
BigBinary A = creerBigBinaryDepuisChaine("1011"); // 11
BigBinary B = creerBigBinaryDepuisChaine("0011"); // 3


printf("A = "); afficheBigBinary(A);
printf("B = "); afficheBigBinary(B);


BigBinary R1 = bbAdd(&A, &B);
printf("A + B = "); afficheBigBinary(R1);


BigBinary R2 = bbSub(&A, &B);
printf("A - B = "); afficheBigBinary(R2);


printf("A == B ? %d
", bbEqual(&A, &B));
printf("A < B ? %d
", bbInferieur(&A, &B));


} else if (choix == 2) {
char sA[2000], sB[2000];
printf("Entrez A (binaire) : "); scanf("%s", sA);
printf("Entrez B (binaire) : "); scanf("%s", sB);


BigBinary A = creerBigBinaryDepuisChaine(sA);
BigBinary B = creerBigBinaryDepuisChaine(sB);


printf("A = "); afficheBigBinary(A);
printf("B = "); afficheBigBinary(B);


BigBinary R1 = bbAdd(&A, &B);
printf("A + B = "); afficheBigBinary(R1);


BigBinary R2 = bbSub(&A, &B);
printf("A - B = "); afficheBigBinary(R2);


printf("A == B ? %d
", bbEqual(&A, &B));
printf("A < B ? %d
", bbInferieur(&A, &B));
}


} while (choix != 0);


printf("Au revoir !
");
return 0;
}
