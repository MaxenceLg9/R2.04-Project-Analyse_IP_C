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

#ifndef ADRESSESIP_H
#define ADRESSESIP_H

void calculerAdresses(const char *ip_str, int cidr, char *net_id, char *host_id);

#endif
