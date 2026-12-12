#include <stdio.h>
#include <string.h>

#define MAX 100

struct Harvaach {
    char ner[30];
    char aimag[30];
    int onoo[4];
    int niit;
};

int readInt(const char *text, int min, int max) {
    int x, c, r;
    while (1) {
        printf("%s", text);
        r = scanf("%d", &x);
        if (r == EOF) return min;
        if (r == 1 && x >= min && x <= max) return x;
        printf("Bolomjgui utga. %d-%d hoorond too oruul.\n", min, max);
        while ((c = getchar()) != '\n' && c != EOF) ;
    }
}

int niitOnoo(int onoo[], int n) {
    if (n == 0) return 0;
    return onoo[n - 1] + niitOnoo(onoo, n - 1);
}

void nemeh(struct Harvaach *h, int *too) {
    char buf[30];
    printf("Ner: ");
    scanf("%29s", buf);
    strcpy(h->ner, buf);
    printf("Aimag: ");
    scanf("%29s", h->aimag);
    for (int j = 0; j < 4; j++)
        h->onoo[j] = readInt("Sumnii onoo (0-10): ", 0, 10);
    h->niit = niitOnoo(h->onoo, 4);
    (*too)++;
}

void haruulah(struct Harvaach list[], int too) {
    printf("\n%-4s %-12s %-12s %5s\n", "No.", "Ner", "Aimag", "Niit");
    for (int j = 0; j < too; j++) {
        printf("%-4d %-12s %-12s %5d\n", j + 1, list[j].ner, list[j].aimag, list[j].niit);
    }
}
void haih(struct Harvaach list[], int too) {
    char ner[30];
    printf("Haih ner: ");
    scanf("%29s", ner);
    for (int j = 0; j < too; j++) {
        if (strcmp(list[j].ner, ner) == 0) {
            printf("Oldloo: %s %s %d\n", list[j].ner, list[j].aimag, list[j].niit);
            return;
        }
    }
    printf("Oldsongui\n");
}

void erembeleh(struct Harvaach list[], int too) {
    for (int a = 0; a < too - 1; a++) {
        for (int b = 0; b < too - a - 1; b++) {
            if (list[b].niit < list[b + 1].niit) {
                struct Harvaach t = list[b];
                list[b] = list[b + 1];
                list[b + 1] = t;
            }
        }
    }
    printf("Erembelellee\n");
}

int main() {
    struct Harvaach list[MAX];
    int too = 0;
    int songolt;

    do {
        printf("\n1. Nemeh\n2. Haruulah\n3. Haih\n4. Erembeleh\n0. Garah\n");
        songolt = readInt("Songolt: ", 0, 4);

        switch (songolt) {
            case 1: if (too < MAX) nemeh(&list[too], &too);
                    else printf("Jagsaalt duussen\n");
                    break;
            case 2: haruulah(list, too);   break;
            case 3: haih(list, too);       break;
            case 4: erembeleh(list, too);  break;
            case 0: printf("Bayartai\n");  break;
        }
    } while (songolt != 0);

    return 0;
}