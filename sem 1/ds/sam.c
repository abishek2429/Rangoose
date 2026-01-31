#include <stdio.h>
#include <stdlib.h>

// Simple hash map implementation
typedef struct {
    int key;
    int value;
} MapEntry;

int subarraySum(int* nums, int n, int k) {
    int count = 0, current_sum = 0;
    int size = 1000;
    MapEntry* map = calloc(size, sizeof(MapEntry)); // simple hash map

    // Initialize hashmap with prefix sum 0
    map[0].key = 0;
    map[0].value = 1;
    int map_size = 1;

    for (int i = 0; i < n; i++) {
        current_sum += nums[i];
        int needed = current_sum - k;

        // Check if needed exists in map
        for (int j = 0; j < map_size; j++) {
            if (map[j].key == needed) {
                count += map[j].value;
            }
        }

        // Update map with current_sum
        int found = 0;
        for (int j = 0; j < map_size; j++) {
            if (map[j].key == current_sum) {
                map[j].value++;
                found = 1;
                break;
            }
        }
        if (!found) {
            map[map_size].key = current_sum;
            map[map_size].value = 1;
            map_size++;
        }
    }
    free(map);
    return count;
}

int main() {
    int nums[] = {2, 3, -1, 4, -2};
    int n = sizeof(nums)/sizeof(nums[0]);
    int k = 4;

    printf("Count of subarrays = %d\n", subarraySum(nums, n, k));
    return 0;
}
