#include <stdio.h>
void longestCommonPrefix(char *w[], int n, char out[]) {
    if (n == 0) { out[0] = '\0'; return; }
    int i = 0;
    while (w[0][i]) {
        char c = w[0][i];
        for (int j = 1; j < n; j++)
            if (w[j][i] == '\0' || w[j][i] != c) { out[i] = '\0'; return; }
        out[i++] = c;
    }
    out[i] = '\0';
}
int main(void) {
    char *a[] = {"flower","flow","flight"}, *b[] = {"dog","racecar","car"};
    char out[100];
    longestCommonPrefix(a, 3, out); printf("%s\n", out);
    longestCommonPrefix(b, 3, out); printf("%s\n", out);
    return 0;
}