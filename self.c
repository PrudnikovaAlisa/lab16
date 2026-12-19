#include <stdio.h>

int count_key(const int a[], int n, int key) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) count++;
    }
    return count;
}

int first_key(const int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) return i;
    }
    return -1;
}

int main(void) {
    const int a[] = {2, 7, 2, -1, 2};
    const int keys[] = {2, 7, 9, -1};
    const int n = sizeof a / sizeof a[0];
    const int total = sizeof keys / sizeof keys[0];

    for (int i = 0; i < total; i++) {
        int key = keys[i];
        printf("%d: %d %d\n", key, count_key(a, n, key), first_key(a, n, key));
    }
    return 0;
}
