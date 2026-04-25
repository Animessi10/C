#include <stdio.h>
#include <string.h>
#include <stdlib.h>

long long complexity_count = 0;

void computeLPSArray(char *pat, int M, int *lps) {
    int len = 0;
    lps[0] = 0;

    int i = 1;

    while (i < M) {
        complexity_count++;

        if (pat[i] == pat[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if (len != 0) {
                len = lps[len - 1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }
}

void KMPSearch(char *pat, char *txt) {
    int M = strlen(pat);
    int N = strlen(txt);

    int *lps = (int *)malloc(M * sizeof(int));

    computeLPSArray(pat, M, lps);

    int i = 0;
    int j = 0;

    while (i < N) {
        complexity_count++;

        if (pat[j] == txt[i]) {
            j++;
            i++;
        }

        if (j == M) {
            printf("Found pattern at index %d\n", i - j);
            j = lps[j - 1];
        }
        else if (i < N && pat[j] != txt[i]) {
            if (j != 0) {
                j = lps[j - 1];
            } else {
                i++;
            }
        }
    }

    free(lps);
}

int main() {
    char txt[1000];
    char pat[1000];

    printf("Enter the text string: ");
    fgets(txt, sizeof(txt), stdin);
    txt[strcspn(txt, "\n")] = 0;

    printf("Enter the pattern string: ");
    fgets(pat, sizeof(pat), stdin);
    pat[strcspn(pat, "\n")] = 0;

    if (strlen(pat) > strlen(txt)) {
        printf("Pattern length cannot be greater than text length.\n");
        return 1;
    }

    printf("\n--- Search Results ---\n");

    KMPSearch(pat, txt);

    printf("\nTotal operations made (complexity_count): %lld\n", complexity_count);

    return 0;
}