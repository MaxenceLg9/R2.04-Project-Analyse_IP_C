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
