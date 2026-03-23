#ifndef FUNZIONI_H
#define FUNZIONI_H

#include <stdio.h>

void conta_rigcol(int *r, int *c, FILE *fp);
int **alloc_matr(int r, int c);
void dealloc_matr(int **matr, int r);
void stampa_matr(int **matr, int r, int c);
int **aggiungi_riga(int **matr, int *r, int c);
int **togli_riga(int **matr, int *r);
void ordina_matr(int **m, int r, int c);
void salva_su_file(char *nome, int **matr, int r, int c);

#endif