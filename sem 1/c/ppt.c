#include <stdio.h>

int main()
{
    while (1)
    {
        int n;
        printf("Enter array length (1-200): ");
        scanf("%d", &n);

        if (n < 1 || n > 200) {
            printf("Invalid length!\n\n");
            continue;
        }

        int nums[200];
        int freq[201] = {0};

        printf("Enter %d numbers (1 to %d):\n", n, n);
        int valid = 1;

        for (int i = 0; i < n; i++) {
            scanf("%d", &nums[i]);
            if (nums[i] < 1 || nums[i] > n)
                valid = 0;
            else
                freq[nums[i]]++;
        }

        if (!valid) {
            printf("Invalid input values!\n\n");
            continue;
        }

        // Find max frequency → number of rows
        int rows = 0;
        for (int i = 1; i <= n; i++)
            if (freq[i] > rows)
                rows = freq[i];

        // 2D array to store result
        int result[rows][n];
        int cols[200]={0};// track how many elements in each row

        // Fill 2D array
        for (int num = 1; num <= n; num++)
        {
            for (int r = 0; r < freq[num]; r++)
            {
                result[r][cols[r]++] = num;
            }
        }

        // Print 2D array
        printf("Result:\n[ ");
        for (int r = 0; r < rows; r++) {
            printf("[");
            for (int c = 0; c < cols[r]; c++) {
                printf("%d", result[r][c]);
                if (c < cols[r] - 1) printf(",");
            }
            printf("]");
            if (r < rows - 1) printf(", ");
        }
        printf(" ]\n");

        int ch;
        printf("\n1) Try again\n2) Exit\n");
        scanf("%d", &ch);
        if (ch == 2) break;
    }
    return 0;
}
