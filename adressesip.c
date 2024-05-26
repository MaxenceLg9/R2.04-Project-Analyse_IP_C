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
#include "adressesip.h"

// Fonction pour calculer l'adresse réseau et l'adresse hôte
void calculerAdresses(const char *ip_str, int cidr, char *net_id, char *host_id) {
    int ip[4];
    //Extractions des valeurs depuis une chaine dde caractère dans un tableau d'entier
    sscanf(ip_str, "%d.%d.%d.%d", &ip[0], &ip[1], &ip[2], &ip[3]);
    
    //Insertion des valeurs dans une unique variable
    uint32_t net = (ip[0] << 24) | (ip[1] << 16) | (ip[2] << 8) | ip[3];
    
    //Création du masque
    uint32_t mask = 0xFFFFFFFF << (32 - cidr);
    
    //Comparaison des valeurs avec le masque
    uint32_t net_id_int = net & mask;
    //Host_ID donc inverse du masque
    uint32_t host_id_int = net & ~mask;
    
    //Insertion des valeurs numériques dans une chaîne de caractère au bon format
    //Net_ID
    sprintf(net_id, "%d.%d.%d.%d", (net_id_int >> 24) & 0xFF, (net_id_int >> 16) & 0xFF,
    (net_id_int >> 8) & 0xFF, net_id_int & 0xFF);
    //Host_ID
    sprintf(host_id, "%d.%d.%d.%d", (host_id_int >> 24) & 0xFF, (host_id_int >> 16) & 0xFF,
    (host_id_int >> 8) & 0xFF, host_id_int & 0xFF);
}
