
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <stdint.h>

typedef struct {
    int key;
    int used;
} Entry;

unsigned int hash(int key) {
    uint32_t x = (uint32_t)key;
    x ^= x >> 16;
    x *= 0x7feb352dU;
    x ^= x >> 15;
    x *= 0x846ca68bU;
    x ^= x >> 16;
    return x;
}

int twoSum(int arr[], int n, int target) {
    int capacity = 1;

    while (capacity < 2 * n + 1)
        capacity *= 2;

    Entry *table = calloc(capacity, sizeof(Entry));

    if (table == NULL)
        return -1;

    for (int i = 0; i < n; i++) {
        long long complement = (long long)target - arr[i];

        if (complement >= INT_MIN && complement <= INT_MAX) {
            unsigned int index = hash((int)complement) & (capacity - 1);

            while (table[index].used) {
                if (table[index].key == complement) {
                    free(table);
                    return 1;
                }
                index = (index + 1) & (capacity - 1);
            }
        }

        unsigned int index = hash(arr[i]) & (capacity - 1);

        while (table[index].used &&
               table[index].key != arr[i]) {
            index = (index + 1) & (capacity - 1);
        }

        table[index].key = arr[i];
        table[index].used = 1;
    }

    free(table);
    return 0;
}

int main() {
    int n, target;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 0 || n > 1000000)
        return 1;

    int *arr = malloc((n ? n : 1) * sizeof(int));

    if (arr == NULL)
        return 1;

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter target: ");
    scanf("%d", &target);

    int result = twoSum(arr, n, target);

    if (result == 1)
        printf("Two distinct elements with the given sum exist.\n");
    else if (result == 0)
        printf("No such two elements exist.\n");
    else
        printf("Memory allocation failed.\n");

    free(arr);
    return 0;
}
