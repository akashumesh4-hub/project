#include <stdio.h>
int maxProfit(int p[], int n) {
    if (n < 2) return 0;
    int low = p[0], best = 0;
    for (int i = 1; i < n; i++) {
        if (p[i] - low > best) best = p[i] - low;
        if (p[i] < low) low = p[i];
    }
    return best;
}
int main(void) {
    int a[] = {7,1,5,3,6,4}, b[] = {7,6,4,3,1};
    printf("%d\n", maxProfit(a, 6));
    printf("%d\n", maxProfit(b, 5));
    return 0;
}