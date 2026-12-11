#include <stdio.h>
#include <string.h>

#define MAX 100

struct Harvaach {
    char ner[30];
    char aimag[30];
    int onoo[4];
    int niit;
};

void nemeh(struct Harvaach *h, int *too) {
    printf("Ner: ");
    scanf("%29s", h->ner);
    printf("Aimag: ");
    scanf("%29s", h->aimag);
    h->niit = 0;
    for (int j = 0; j < 4; j++) {
        printf("Sumnii onoo %d (0-10): ", j + 1);
        scanf("%d", &h->onoo[j]);
        h->niit += h->onoo[j];
    }
    (*too)++;
}

void haruulah(struct Harvaach list[], int too) {
    printf("\n%-4s %-12s %-12s %5s\n", "No.", "Ner", "Aimag", "Niit");
    for (int j = 0; j < too; j++) {
        printf("%-4d %-12s %-12s %5d\n", j + 1, list[j].ner, list[j].aimag, list[j].niit);
    }
}

int main() {
    struct Harvaach list[MAX];
    int too = 0;
    int songolt;

    do {
        printf("\n1. Nemeh\n2. Haruulah\n3. Haih\n4. Erembeleh\n0. Garah\n");
        printf("Songolt: ");
        scanf("%d", &songolt);

        switch (songolt) {
            case 1: nemeh(&list[too], &too); break;
            case 2: haruulah(list, too);     break;
            case 3: printf("haih\n");        break;
            case 4: printf("erembeleh\n");   break;
            case 0: printf("Bayartai\n");    break;
            default: printf("Bolomjgui songolt\n");
        }
    } while (songolt != 0);

    return 0;
}