#include <stdio.h>

int main() {
    int num, den;
    printf("Fractions where Sleepy's Technique works:\n");
    for (num = 10; num < 100; num++) {
        for (den = num + 1; den < 100; den++)
        {
            int n1 = num / 10, n2 = num % 10;
            int d1 = den / 10, d2 = den % 10;

            if (n2 == 0 && d2 == 0)
            {
                continue;
            }
            if (n1 == d1 && d2 != 0 && (double)num/den == (double)n2/d2)
            {
                printf("%d/%d = %d/%d\n", num, den, n2, d2);
            }
            if (n1 == d2 && d1 != 0 && (double)num/den == (double)n2/d1)
            {
                printf("%d/%d = %d/%d\n", num, den, n2, d1);
            }
            if (n2 == d1 && d2 != 0 && (double)num/den == (double)n1/d2)
            {
                printf("%d/%d = %d/%d\n", num, den, n1, d2);
            }
            if (n2 == d2 && d1 != 0 && (double)num/den == (double)n1/d1)
            {
                printf("%d/%d = %d/%d\n", num, den, n1, d1);
            }
        }
    }
    return 0;
}
