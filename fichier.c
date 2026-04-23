#include "fichier_header.h"
#include <string.h>

void ecrire_entete_page(FILE *f) {
    fprintf(f, "<!DOCTYPE html>\n<html lang='fr'>\n<head>\n");
    fprintf(f, "  <meta charset='UTF-8'>\n");
    fprintf(f, "  <link rel='stylesheet' href='style.css'>\n");
    fprintf(f, "</head>\n<body>\n  <table>\n");
}

void ecrire_pied_page(FILE *f) {
    fprintf(f, "  </table>\n</body>\n</html>");
}

void convertir_csv_en_html(const char *nom_csv, const char *nom_html) {
    FILE *csv = fopen(nom_csv, "r");
    FILE *html = fopen(nom_html, "w");

    if (!csv || !html) {
        perror("Erreur d'ouverture");
        return;
    }

    char buffer[MAX_LINE];
    int est_entete = 1;

    ecrire_entete_page(html);

    while (fgets(buffer, MAX_LINE, csv)) {
        fprintf(html, "    <tr>\n");
        char *cellule = strtok(buffer, ",;\n");
        while (cellule != NULL) {
            if (est_entete) fprintf(html, "      <th>%s</th>\n", cellule);
            else fprintf(html, "      <td>%s</td>\n", cellule);
            cellule = strtok(NULL, ",;\n");
        }
        fprintf(html, "    </tr>\n");
        est_entete = 0;
    }

    ecrire_pied_page(html);
    fclose(csv);
    fclose(html);
}