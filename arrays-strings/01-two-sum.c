#include <limits.h>
#include <stdint.h>
#include <stdlib.h>

typedef struct {
    int key;
    int index;
    int occupied;
} Entry;

static size_t hashInt(int key)
{
    uint32_t value = (uint32_t)key;
    value ^= value >> 16;
    value *= 0x7feb352dU;
    value ^= value >> 15;
    value *= 0x846ca68bU;
    value ^= value >> 16;
    return (size_t)value;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize)
{
    if (returnSize == NULL) {
        return NULL;
    }
    *returnSize = 0;
    if (nums == NULL || numsSize <= 0) {
        return NULL;
    }

    size_t capacity = 1;
    while (capacity < (size_t)numsSize * 2) {
        capacity <<= 1;
    }
    Entry* table = calloc(capacity, sizeof(*table));
    if (table == NULL) {
        return NULL;
    }

    for (int i = 0; i < numsSize; ++i) {
        long long complement = (long long)target - nums[i];
        if (complement >= INT_MIN && complement <= INT_MAX) {
            size_t slot = hashInt((int)complement) & (capacity - 1);
            while (table[slot].occupied) {
                if (table[slot].key == (int)complement) {
                    int* result = malloc(2 * sizeof(*result));
                    if (result == NULL) {
                        free(table);
                        return NULL;
                    }
                    result[0] = table[slot].index;
                    result[1] = i;
                    *returnSize = 2;
                    free(table);
                    return result;
                }
                slot = (slot + 1) & (capacity - 1);
            }
        }

        size_t slot = hashInt(nums[i]) & (capacity - 1);
        while (table[slot].occupied && table[slot].key != nums[i]) {
            slot = (slot + 1) & (capacity - 1);
        }
        if (!table[slot].occupied) {
            table[slot].key = nums[i];
            table[slot].index = i;
            table[slot].occupied = 1;
        }
    }

    free(table);
    return NULL;
}
