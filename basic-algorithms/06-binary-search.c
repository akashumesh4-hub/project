#include <stdio.h>
int binarySearch(int a[], int n, int target) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == target) return mid;
        if (a[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}
int main(void) {
    int a[] = {-1,0,3,5,9,12};
    printf("%d\n", binarySearch(a, 6, 9));
    printf("%d\n", binarySearch(a, 6, 2));
    return 0;
}