#include <stdio.h>
void moveZeroes(int a[], int n) {
    int next = 0;
    for (int i = 0; i < n; i++)
        if (a[i] != 0) {
            int t = a[next]; a[next] = a[i]; a[i] = t;
            next++;
        }
}
void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) printf("%d%s", a[i], i == n-1 ? "\n" : " ");
}
int main(void) {
    int a[] = {0,1,0,3,12};
    moveZeroes(a, 5); printArray(a, 5);
    return 0;
}