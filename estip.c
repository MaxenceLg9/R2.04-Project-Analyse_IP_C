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
#include "estip.h"

// Fonction pour vérifier si une adresse IP est valide
int verifierEntree(const char *entree,char *adresse, int *masque) {
    int a, b, c, d;
    sscanf(entree,"%[^/]/%2d", adresse, masque);
    int scan = sscanf(adresse,"%d.%d.%d.%d", &a, &b, &c, &d);
    if (scan != 4) {
        printf("Il faut 4 éléments distincts pour que l'IP soit valide\n");
    	return 1;
    }
    if (
    !(a >= 0 && a <= 255 && b >= 0 && b <= 255 && c >= 0 && c <= 255 && d >= 0 && d <= 255)
    ) {
        printf("L'adresse IP n'est pas au bon format\n");
        return 1;
    }
    sprintf(adresse,"%d.%d.%d.%d",a,b,c,d);
    printf("AdresseIP nettoyée : %s/%d\n",adresse,*masque);
    if (a == 0 && b == 0 && c == 0 && d == 0) {
        printf("L'adresse IP est nulle\n");
        return 1;
    }
    if(*masque > 31 || *masque < 1){
    	printf("Le masque est invalide\n");
    	return 1;
    }
    return 0;
}
