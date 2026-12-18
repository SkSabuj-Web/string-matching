
#include <stdio.h>
#include <string.h>

void computeLPS(char p[], int m, int lps[]){
    int i = 1, len = 0;

    lps[0] = 0;

    while (i < m) {
        if (p[i] == p[len]){
            len++;
            lps[i] = len;
            i++;
        }
        else if (len > 0){
            len = lps[len - 1];
        }
        else {
            lps[i] = 0;
            i++;
        }
    }
}

void KMP(char t[], char p[], int n, int m){
    int lps[m];
    computeLPS(p, m, lps);

    int i = 0, j = 0;
    int found = 0;

    printf("Linear Matching: ");

    while (i < n) {
        if (t[i] == p[j]) {
            i++;
            j++;

            if (j == m) {
                printf("%d ", i - m);
                found = 1;
                j = lps[j - 1];
            }
        }
        else if (j > 0) {
            j = lps[j - 1];
        }
        else {
            i++;
        }
    }

    if (found == 0) {
        printf("Not Found");
    }

    printf("\n");
}

void CircularKMP(char t[], char p[], int n, int m){
    int lps[m];
    computeLPS(p, m, lps);

    int i = 0, j = 0;
    int found = 0;

    printf("Circular Matching: ");

    while (i < n + m - 1) {
        if (t[i % n] == p[j]) {
            i++;
            j++;

            if (j == m) {
                printf("%d ", i - m);
                found = 1;
                j = lps[j - 1];
            }
        }
        else if (j > 0) {
            j = lps[j - 1];
        }
        else {
            i++;
        }
    }

    if (found == 0) {
        printf("Not Found");
    }

    printf("\n");
}

int main() {
    FILE *file = fopen("input.txt", "r");

    if (file == NULL) {
        printf("File not found!\n");
        return 1;
    }

    char t[1000], p[1000];

    if (fscanf(file, "%999s %999s", t, p) != 2) {
        printf("Invalid input!\n");
        fclose(file);
        return 1;
    }

    fclose(file);

    int n = strlen(t);
    int m = strlen(p);

    if (m == 0 || m > n) {
        printf("Invalid input!\n");
        return 1;
    }

    KMP(t, p, n, m);
    CircularKMP(t, p, n, m);

    return 0;
}
