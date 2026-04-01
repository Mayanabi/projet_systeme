#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "symb_table.h"

typedef struct {
    char *name;   // nom var
    int   addr;   // index dans la mem
} Symbol;


static Symbol table[MAX_SYMBOLS];
static int    nb_symbols = 0;  

static int next_addr   = NB_TEMPS; 
static int temp_cursor = 0;        

void init_table(void) {
    nb_symbols  = 0;
    next_addr   = NB_TEMPS;
    temp_cursor = 0;
    memset(table, 0, sizeof(table));
}


int search_table(const char *name) {
    for (int i = 0; i < nb_symbols; i++) {
        if (strcmp(table[i].name, name) == 0) {
            return table[i].addr;
        }
    }
    return -1;
}

int affect_addr(const char *name) {
    
    int existing = search_table(name);
    if (existing != -1) {
        fprintf(stderr, "Avertissement: '%s' déja déclarée (adresse %d)\n",
                name, existing);
        return existing;
    }

    if (nb_symbols >= MAX_SYMBOLS) {
        fprintf(stderr, "Erreur : table des symboles pleine\n");
        exit(EXIT_FAILURE);
    }

    table[nb_symbols].name = strdup(name);
    table[nb_symbols].addr = next_addr;
    nb_symbols++;

    return next_addr++; 
}

int temp_var(int val) {
    int addr = temp_cursor % NB_TEMPS;   
    temp_cursor++;                       //incr pour le prochain appel */

    printf("AFC %d %d\n", addr, val);
    return addr;
}

int alloc_temp(void) {
    int addr = temp_cursor % NB_TEMPS;
    temp_cursor++;
    return addr;
}

void free_table(void) {
    for (int i = 0; i < nb_symbols; i++) {
        free(table[i].name);
        table[i].name = NULL;
    }
    nb_symbols = 0;
}
int checked_var_addr(const char *name) {
    int addr = search_table(name);
    if (addr == -1) {
        printf("Erreur : variable %s non déclarée\n", name);
    }
    return addr;
}
