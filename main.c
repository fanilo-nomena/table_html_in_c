#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fichier_header.h"


int main() {
    convertir_csv_en_html("fichierINT.csv", "liste.html");
    printf("Traitement termine. Ouvrez liste.html pour voir le resultat.\n");
    return 0;
}