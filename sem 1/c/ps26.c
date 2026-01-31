#include <stdio.h>
#include <math.h>

int main() {
    double x, term, sum = 0;
    int k;
    printf("Enter value of x: ");
    scanf("%lf", &x);

    for (k = 0; k < 20; k++) {
        double fact = 1;
        for (int i = 1; i <= k; i++) fact *= i;
        term = pow(-1, k) * pow(x / 2.0, 2 * k) / (fact * fact);
        sum += term;
    }

    printf("J0(%.2f) = %.6f\n", x, sum);
    return 0;
}
