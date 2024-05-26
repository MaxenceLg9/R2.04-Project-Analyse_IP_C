# IPScan : Analyse d'une adresse IP avec masque

## Description
Ce programme, écrit en langage C, permet d'analyser une adresse IP saisie par l'utilisateur. L'utilisateur doit fournir l'adresse sous la forme `0.0.0.0/0`, incluant ainsi l'adresse IP et le masque de sous-réseau. Le programme renvoie la classe de l'adresse IP (A, B, C, etc.), son type (LocalHost, Broadcast, etc.), l'adresse réseau et l'adresse hôte. En cas d'erreur de format dans l'adresse IP et le masque saisies, le programme signale l'erreur et invite l'utilisateur à saisir de nouveau les informations. Après affichage des résultats, l'utilisateur peut choisir de retaper une nouvelle adresse avec la touche 1 ou différent de 0 ou de quitter le programme avec la touche 0.

## Installation
Pour utiliser ce programme, vous devez avoir un compilateur C installé sur votre système. Aucune dépendance externe n'est requise. Suivez ces étapes pour compiler et exécuter le programme :
1. Téléchargez le code source du programme.
2. Ouvrez un terminal dans le dossier contenant le code source.
3. Compilez le programme en utilisant la commande `make all`.
4. Lancez le programme en exécutant `./main` dans le terminal.

## Utilisation
Une fois le programme lancé, suivez les instructions à l'écran pour saisir une adresse IP et un masque sous la forme `0.0.0.0/0`. Le programme analysera l'adresse saisie et affichera les résultats correspondants. En cas d'erreur de format, vous serez invité à saisir à nouveau l'adresse et le masque. Pour retaper une nouvelle adresse, appuyez sur la touche 1 ou différent de 0 ; pour quitter le programme, appuyez sur la touche 0.

## Contribution
Actuellement, nous n'acceptons pas de contributions pour ce projet.

## Licence
Ce projet est mis à disposition sans licence. Vous êtes libre de l'utiliser à des fins personnelles et éducatives, mais toute autre utilisation est à votre propre risque.

## Contact
Pour toute question ou demande d'aide concernant ce programme, veuillez contacter :
- Mathieu Borde : mathieu.borde@etu.iut-tlse3.fr
- Maxence Lagourgue : maxence.lagourgue@etu.iut-tlse3.fr

## Dépôt
URL du Dépot GIT : https://gitlab.info.iut-tlse3.fr/lgm5183a/projetcanalyseip
Enseignant inscrit en tant que reporter : M. Jean Paul Carrara

## Documentation du Code

### Fonction `main` Fichier "main"

#### Paramètres d'entrée
- Aucun paramètre d'entrée direct. Cependant, la fonction utilise des entrées utilisateur pour déterminer si le programme doit continuer à s'exécuter.

#### Objectif
La fonction `main` exécute une boucle dans laquelle elle appelle une fonction `programme()` et demande à l'utilisateur s'il souhaite continuer. Si l'utilisateur entre 1, la boucle continue ; si l'utilisateur entre 0, la boucle s'arrête et le programme se termine.

#### Ce qu'elle renvoie
- **Renvoie** : `0` à la fin de l'exécution du programme.
- **Paramètres modifiés** : Aucun paramètre direct modifié, mais elle dépend de la fonction `programme()` et des entrées utilisateur.

#### Cas d'erreurs gérés
- **Entrée utilisateur invalide** : La fonction utilise `atoi()` pour convertir la saisie utilisateur en entier. Si l'entrée n'est pas un nombre valide, `atoi()` renverra `0`, ce qui arrêtera la boucle et le programme se terminera.

### Fonction `programme` Package "Programme" Fichier "programme.c"

#### Paramètres d'entrée
- Aucun paramètre d'entrée explicite, mais utilise les variables locales suivantes :
  - `char adresseIP[8192]` : tableau pour stocker l'adresse IP.
  - `int masqueCIDR` : variable pour stocker le masque CIDR.
  - `char net_id[15]` : tableau pour stocker l'identifiant réseau.
  - `char host_id[15]` : tableau pour stocker l'identifiant d'hôte.
  - `char *entree` : pointeur pour lire l'entrée de l'utilisateur.
  - `size_t size` : taille du tableau `adresseIP`.

#### Objectif
La fonction `programme` :
1. Demande à l'utilisateur de saisir une adresse IP et un masque CIDR.
2. La saisie de l'utilisateur est stockée dans le pointeur `entree`.
3. Vérifie l'entrée utilisateur avec la fonction `verifierEntree()` et extrait l'adresse IP et le masque CIDR.
4. Si l'entrée est incorrecte, affiche un message d'erreur et termine le programme avec la valeur `0`.
5. Détermine la classe de l'adresse IP.
6. Détermine le type de l'adresse IP.
7. Calcule et affiche les adresses réseau et hôte.

#### Ce qu'elle renvoie
- **Renvoie** : `0` à la fin de l'exécution, qu'il y ait eu une erreur ou non afin que la fonction `main()` puisse continuer à s'exécuter.
- **Modifie les paramètres suivants** :
  - `entree` : pointeur pour lire l'entrée de l'utilisateur.
  - `adresseIP` : l'adresse IP extraite de l'entrée utilisateur.
  - `masqueCIDR` : le masque CIDR extrait de l'entrée utilisateur.
  - `net_id` : identifiant réseau calculé.
  - `host_id` : identifiant d'hôte calculé.

#### Cas d'erreurs gérés
- **Format incorrect de l'entrée utilisateur** : Si la fonction `verifierEntree` renvoie `1`, le format de l'entrée utilisateur est incorrect. La fonction affiche un message d'erreur et renvoie `0`.
- **Gestion de la mémoire** : Libération de la mémoire allouée pour `entree` après utilisation avec `free(entree)`.

### Fonction `verifierEntree` Package "estip" Fichier "estip.c"

#### Paramètres d'entrée
- `const char *entree` : une chaîne de caractères contenant l'adresse IP et le masque CIDR au format "xxx.xxx.xxx.xxx/yy".
- `char *adresse` : un tableau de caractères où l'adresse IP extraite sera stockée.
- `int *masque` : un pointeur vers un entier où le masque CIDR extrait sera stocké.

#### Objectif
La fonction `verifierEntree` :
1. Extrait l'adresse IP et le masque CIDR à partir de l'entrée utilisateur.
2. Vérifie que l'adresse IP est au bon format (quatre octets séparés par des points).
3. Vérifie que chaque octet de l'adresse IP est compris entre 0 et 255.
4. Nettoie et formate l'adresse IP en une chaîne de caractères standardisée.
5. Vérifie que l'adresse IP n'est pas nulle (c'est-à-dire, qu'elle n'est pas "0.0.0.0").
6. Vérifie que le masque CIDR est compris entre 1 et 31.

#### Ce qu'elle renvoie
- **Renvoie** : `0` si l'adresse IP et le masque CIDR sont valides. `1` si une erreur est détectée dans le format ou les valeurs de l'adresse IP ou du masque CIDR.
- **Modifie les paramètres suivants** :
  - `adresse` : contient l'adresse IP nettoyée et formatée.
  - `masque` : contient le masque CIDR extrait.

#### Cas d'erreurs gérés
- **Nombre incorrect de segments dans l'adresse IP** : Si l'adresse IP n'a pas exactement quatre segments séparés par des points, la fonction affiche "Il faut 4 éléments distincts pour que l'IP soit valide" et renvoie `1`.
- **Valeurs d'octets de l'adresse IP hors limites** : Si un octet de l'adresse IP est en dehors de la plage 0-255, la fonction affiche "L'adresse IP n'est pas au bon format" et renvoie `1`.
- **Adresse IP nulle** : Si l'adresse IP est "0.0.0.0", la fonction affiche "L'adresse IP est nulle" et renvoie `1`.
- **Masque CIDR hors limites** : Si le masque CIDR n'est pas compris entre 1 et 31, la fonction affiche "Le masque est invalide" et renvoie `1`.

### Fonction `determinerClasse` Package "classeip" Fichier "classeip.c"

#### Paramètres d'entrée
- `char *adresse` : une chaîne de caractères contenant une adresse IP au format "xxx.xxx.xxx.xxx".

#### Objectif
La fonction `determinerClasse` détermine la classe d'une adresse IP en fonction de son premier octet. Les classes d'adresses IP sont définies comme suit :
- Classe A : 1 à 126
- Classe B : 128 à 191
- Classe C : 192 à 223
- Classe D : 224 à 239
- Classe E : 240 à 255

#### Ce qu'elle renvoie
- **Renvoie** : un caractère représentant la classe de l'adresse IP ('A', 'B', 'C', 'D', ou 'E').

#### Cas d'erreurs gérés
- Cette fonction ne gère pas explicitement les erreurs. Elle suppose que l'entrée est toujours une adresse IP valide au format correct car cela est géré avant.

### Fonction `determinerType` Package "typeip" Fichier "typeip.c"

#### Paramètres d'entrée
- `char *adresse` : une chaîne de caractères contenant une adresse IP au format "xxx.xxx.xxx.xxx".

#### Objectif
La fonction `determinerType` détermine le type d'une adresse IP. Les types possibles sont "Localhost", "Privée", "Broadcast", "Multicast", et "Publique".

#### Ce qu'elle renvoie
- **Renvoie** : une chaîne de caractères indiquant le type de l'adresse IP.

#### Cas d'erreurs gérés
- Cette fonction suppose que l'entrée est une adresse IP valide et correctement formatée.
- Toute validation d'entrée doit être effectuée avant l'appel à cette fonction.

### Fonction `calculerAdresses` Package "adressesip" Fichier "adressesip.c"

#### Paramètres d'entrée
- `const char *ip_str` : une chaîne de caractères représentant l'adresse IP au format "xxx.xxx.xxx.xxx".
- `int cidr` : un entier représentant le masque CIDR de l'adresse IP.
- `char *net_id` : un pointeur vers une chaîne de caractères où l'adresse réseau (net ID) sera stockée.
- `char *host_id` : un pointeur vers une chaîne de caractères où l'adresse hôte (host ID) sera stockée.

#### Objectif
La fonction `calculerAdresses` calcule l'adresse réseau (net ID) et l'adresse hôte (host ID) à partir d'une adresse IP donnée et d'un masque CIDR.

#### Ce qu'elle renvoie
- **Renvoie** : La fonction ne retourne pas de valeur, mais modifie les chaînes de caractères pointées par `net_id` et `host_id` pour contenir respectivement l'adresse réseau et l'adresse hôte.

#### Cas d'erreurs gérés
- La fonction ne gère pas explicitement les cas d'erreurs tels que des adresses IP invalides ou des valeurs CIDR incorrectes.
- Elle suppose que les entrées sont valides.