#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

int main() {
    char* mots[] = { "lorenzo", "blaireau", "foutriquet", "flibustier", "excommunié", "hérétique", "truand" };
    int nbMots = sizeof(mots) / sizeof(mots[0]);
    char rejouer = 'o';

    srand(time(NULL));

    while (rejouer == 'o' || rejouer == 'O') {
        
        char* motSecret = mots[rand() % nbMots];
        char motCache[50];
        char lettre;
        int nbErreurs = 0;
        int motTrouve = 0;

        
        for (int i = 0; i < strlen(motSecret); i++) {
            motCache[i] = '_';
        }
        motCache[strlen(motSecret)] = '\0';

        printf("\n>>> Bienvenue dans le jeu du Pendu <<<\n");

        
        while (!motTrouve && nbErreurs < 8) {
            printf("\nMot à deviner : %s\n", motCache);
            printf("Propose une lettre : ");
            (void)scanf(" %c", &lettre);
            lettre = tolower(lettre);

            int bonneLettre = 0;

            for (int i = 0; i < strlen(motSecret); i++) {
                if (motSecret[i] == lettre && motCache[i] == '_') {
                    motCache[i] = lettre;
                    bonneLettre = 1;
                }
            }

            if (!bonneLettre) {
                nbErreurs++;
                printf("T'es trop guez ! Il te reste %d essais.\n", 8 - nbErreurs);
            }
            else {
                printf("Psahtek le sang !\n");
            }

            if (strcmp(motSecret, motCache) == 0) {
                motTrouve = 1;
            }
        }

        if (motTrouve) {
            printf("\n Bravo ! T'as trouvé le mot : %s\n", motSecret);
        }
        else {
            printf("\nT'as pas dead ça mon chacal! Le mot était : %s\n", motSecret);
        }

        printf("\nUne ptite game en plus ? (o/n) : ");
        (void)scanf(" %c", &rejouer);
    }

    printf("\nTié le boss d'avoir joué\n");
    return 0;
}
