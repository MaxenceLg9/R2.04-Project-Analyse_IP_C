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
#include "classeip.h"

// Fonction pour déterminer la classe de l'adresse IP
char determinerClasse(char *adresse) {
    int premierOctet;
    sscanf(adresse, "%d", &premierOctet);

    if (premierOctet >= 1 && premierOctet <= 126)
        return 'A';
    else if (premierOctet >= 128 && premierOctet <= 191)
        return 'B';
    else if (premierOctet >= 192 && premierOctet <= 223)
        return 'C';
    else if (premierOctet >= 224 && premierOctet <= 239)
        return 'D';
    else
        return 'E';
}
