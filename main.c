/******************************************************************************
*  ASR => 4R2.04                                                              *
*******************************************************************************
*                                                                             *
*  N° de Sujet : 2                                                            *
*                                                                             *
*******************************************************************************
*                                                                             *
*  Intitulé : Analyse d'adresse IP avec masque                                *
*                                                                             *
*******************************************************************************
*                                                                             *
*  Maxence Lagourgue                                                          *
*                                                                             *
*  Mathieu Borde                                                              *
*                                                                             *
*                                                                             *
*******************************************************************************
*                                                                             *
*  Nom du fichier : IPScan                                                    *
*                                                                             *
******************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <arpa/inet.h>
#include "programme.h"

int main() {
    int continuer = 1;
    char buffer[50];
    
    while (continuer != 0) {
        // Appel de la fonction programme
        programme();

        // Demande à l'utilisateur s'il veut continuer
        printf("Voulez-vous continuer ? (1 pour oui, 0 pour non) : \n");
        
        // Lecture de l'entrée de l'utilisateur avec getline
        (fgets(buffer, 50, stdin));        
        // Conversion de la saisie en entier pour déterminer la continuation
        continuer = atoi(buffer);
    }
    printf("Fin du programme\n");
    return 0;
}
