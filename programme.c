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
#include <arpa/inet.h>// Pour inet_addr et inet_ntoa
#include "programme.h"
#include "estip.h"
#include "classeip.h"
#include "typeip.h"
#include "adressesip.h"


int programme() {
    char adresseIP[8192];
    int masqueCIDR = 0;
    char net_id[15], host_id[15];
    char *entree = NULL;
    size_t size = sizeof(adresseIP);

    // Demander à l'utilisateur de saisir l'adresse IP et le masque CIDR
    printf("\nEntrez une adresse IP et son masque CIDR (ex: 192.168.1.1/24) :\n");
    getline(&entree,&size,stdin);
    
    int verif = 1;
    // Vérifier le format de l'adresse IP
    verif = verifierEntree(entree,adresseIP,&masqueCIDR);
    free(entree);
    
    if (verif == 1){
        printf("L'Entree n'est pas bonne \n");
        return 0;
    }
    else {
        printf("AdresseIP nettoyée : %s/%d\n",adresseIP,masqueCIDR);
        // Déterminer la classe de l'adresse IP
        printf("Classe de l'adresse IP : %c\n", determinerClasse(adresseIP));
        // Déterminer si l'adresse IP est publique ou privée
        printf("Type de l'adresse IP : %s\n", determinerType(adresseIP));

        // Calculer l'adresse réseau et l'adresse hôte
        calculerAdresses(adresseIP, masqueCIDR, net_id, host_id);

        printf("Net ID: %s\n", net_id);
        printf("Host ID: %s\n\n", host_id);
        return 0;
    }
}
