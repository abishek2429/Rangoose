#include <stdio.h>
int main()
{
    int N;
    printf("Enter N: ");
    scanf("%d", &N);
    int arr[N];
    printf("Enter %d numbers: ", N);
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &arr[i]);
    }
    long long sum_arr = 0, sum_sq_arr = 0;
    for (int i = 0; i < N; i++)
    {
        sum_arr += arr[i];
        sum_sq_arr += (long long)arr[i] * arr[i];
    }
    long long sum_N = (long long)N * (N + 1) / 2;
    long long sum_sq_N = (long long)N * (N + 1) * (2 * N + 1) / 6;
    long long diff1 = sum_arr - sum_N;
    long long diff2 = sum_sq_arr - sum_sq_N;
    long long sumDM = diff2 / diff1;
    int duplicate = (diff1 + sumDM) / 2;
    int missing   = sumDM - duplicate;
    printf("Duplicate number = %d\n", duplicate);
    printf("Missing number   = %d\n", missing);
}
