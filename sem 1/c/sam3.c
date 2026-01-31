#include <stdio.h>
#include <stdlib.h>

#define MAX_NUM 200

// Function to create the 2D array with distinct elements per row
int** create2DArray(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    // Step 1: Frequency count (using an array to count occurrences of each number)
    int count[MAX_NUM + 1] = {0};

    // Count the frequency of each number in nums
    for (int i = 0; i < numsSize; i++) {
        count[nums[i]]++;
    }

    // Step 2: Prepare for the 2D result array
    int rows = 0;
    int** result = (int**)malloc(sizeof(int*) * numsSize);  // Max rows will be numsSize
    *returnColumnSizes = (int*)malloc(sizeof(int) * numsSize);

    // Step 3: Fill the 2D array with the numbers
    while (1) {
        int rowSize = 0;
        int* row = (int*)malloc(sizeof(int) * numsSize);

        // Go through the count array and pick numbers to fill the row
        for (int i = 1; i <= numsSize; i++) {
            if (count[i] > 0) {
                row[rowSize++] = i;
                count[i]--;
            }
        }

        // If no more elements to place, stop the loop
        if (rowSize == 0) break;

        // Add the row to the result
        result[rows] = row;
        (*returnColumnSizes)[rows] = rowSize;
        rows++;
    }

    *returnSize = rows;  // Set the number of rows
    return result;
}

// Function to print the 2D array
void print2DArray(int** arr, int rows, int* colSizes) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colSizes[i]; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int nums1[] = {1, 3, 4, 1, 2, 3, 1};
    int numsSize1 = 7;
    int returnSize1, *returnColumnSizes1;

    // Test Case 1
    int** result1 = create2DArray(nums1, numsSize1, &returnSize1, &returnColumnSizes1);
    printf("Test Case 1 Output:\n");
    print2DArray(result1, returnSize1, returnColumnSizes1);

    // Free memory for result1
    for (int i = 0; i < returnSize1; i++) {
        free(result1[i]);
    }
    free(result1);
    free(returnColumnSizes1);

    int nums2[] = {1, 2, 3, 4};
    int numsSize2 = 4;
    int returnSize2, *returnColumnSizes2;

    // Test Case 2
    int** result2 = create2DArray(nums2, numsSize2, &returnSize2, &returnColumnSizes2);
    printf("\nTest Case 2 Output:\n");
    print2DArray(result2, returnSize2, returnColumnSizes2);

    // Free memory for result2
    for (int i = 0; i < returnSize2; i++) {
        free(result2[i]);
    }
    free(result2);
    free(returnColumnSizes2);

    return 0;
}
