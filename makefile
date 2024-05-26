EXECUTABLE = main

# Liste des fichiers sources
SRCS = main.c programme.c typeip.c adressesip.c estip.c classeip.c

# Compilateur à utiliser
CC = gcc

# Options de compilation
CFLAGS = -Wall -Wextra -std=c99

# Règle par défaut
all: $(EXECUTABLE)

# Règle pour générer le fichier exécutable
$(EXECUTABLE): $(SRCS:.c=.o)
	$(CC) $(CFLAGS) $^ -o $@

# Règle pour générer les fichiers objets
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Nettoyage des fichiers objets et de l'exécutable
clean:
	rm -f $(EXECUTABLE) *.o
