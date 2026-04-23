#ifndef INFORMATION_VERS_HTML_H
#define INFORMATION_VERS_HTML_H

#include <stdio.h>

#define MAX_LINE 1024

void convertir_csv_en_html(const char *nom_csv, const char *nom_html);

void ecrire_entete_page(FILE *f);
void ecrire_pied_page(FILE *f);

#endif