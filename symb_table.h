#ifndef SYMB_TABLE_H
#define SYMB_TABLE_H

// Taille maximale de la table des symboles
#define MAX_SYMBOLS 256

// Nombre de variables temporaires disponibles 
#define NB_TEMPS 2

void init_table(void);

//pas pour les variables temporaires
int affect_addr(const char *name);

   //Retourne son adresse si trouvée, -1 sinon. 
int search_table(const char *name);

// donne adresse 1 ou 0 pour les var temp
int temp_var(int val);

// reserve une adresse temporaire reutilisable sans emettre de code
int alloc_temp(void);


void free_table(void);

int checked_var_addr(const char *name) ;

#endif 
