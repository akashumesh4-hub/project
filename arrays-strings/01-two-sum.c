#include <stdio.h>
int twoSum(int a[], int n, int target, int out[]) {
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] + a[j] == target) {
                out[0] = i; out[1] = j; return 1;
            }
    return 0;
}
int main(void) {
    int a[] = {2, 7, 11, 15}, out[2];
    if (twoSum(a, 4, 9, out)) printf("[%d, %d]\n", out[0], out[1]);
    return 0;
}