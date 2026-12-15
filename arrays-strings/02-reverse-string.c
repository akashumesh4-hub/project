#include <stdio.h>
#include <string.h>
void reverseString(char s[]) {
    int left = 0, right = (int)strlen(s) - 1;
    while (left < right) {
        char t = s[left]; s[left] = s[right]; s[right] = t;
        left++; right--;
    }
}
int main(void) {
    char s[] = "hello";
    reverseString(s);
    printf("%s\n", s);
    return 0;
}