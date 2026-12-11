
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

typedef struct {
    int key;
    int count;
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

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 0 || n > 1000000)
        return 1;

    int capacity = 1;

    while (capacity < 2 * n + 1)
        capacity *= 2;

    Entry *table = calloc(capacity, sizeof(Entry));
    int *order = malloc((n ? n : 1) * sizeof(int));

    if (table == NULL || order == NULL) {
        free(table);
        free(order);
        return 1;
    }

    printf("Enter array elements:\n");

    int distinct = 0;

    for (int i = 0; i < n; i++) {
        int value;
        scanf("%d", &value);

        unsigned int index = hash(value) & (capacity - 1);

        while (table[index].used && table[index].key != value) {
            index = (index + 1) & (capacity - 1);
        }

        if (!table[index].used) {
            table[index].key = value;
            table[index].count = 0;
            table[index].used = 1;

            order[distinct++] = index;
        }

        table[index].count++;
    }

    printf("\nElement\tFrequency\n");

    for (int i = 0; i < distinct; i++) {
        int index = order[i];

        printf("%d\t%d\n",
               table[index].key,
               table[index].count);
    }

    free(table);
    free(order);

    return 0;
}
