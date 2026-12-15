#include <stdio.h>
#include <string.h>
int isAnagram(const char *s, const char *t) {
    int count[256] = {0};
    if (strlen(s) != strlen(t)) return 0;
    for (int i = 0; s[i]; i++) {
        count[(unsigned char)s[i]]++;
        count[(unsigned char)t[i]]--;
    }
    for (int i = 0; i < 256; i++) if (count[i]) return 0;
    return 1;
}
int main(void) {
    printf("%s\n", isAnagram("anagram", "nagaram") ? "true" : "false");
    printf("%s\n", isAnagram("rat", "car") ? "true" : "false");
    return 0;
}