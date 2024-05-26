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
#include "typeip.h"


// Fonction pour déterminer le type de l'adresse IP (public, privé, localhost, broadcast ou multicast)
char *determinerType(char *adresse) {
    int premierOctet;
    sscanf(adresse, "%d", &premierOctet);
    if (premierOctet == 127){
         return "Localhost";
    }
    else if (premierOctet == 10 || 
             (premierOctet == 172 && (atoi(adresse) >= 16 && atoi(adresse) <= 31)) ||
             (premierOctet == 192 && atoi(adresse) == 168)){
        return "Privée";
    }
    else if (premierOctet == 255){
        return "Broadcast";
    }
    else if (premierOctet >= 224 && premierOctet <= 239){
        return "Multicast";
    }
    else{
        return "Publique";
    }
}
