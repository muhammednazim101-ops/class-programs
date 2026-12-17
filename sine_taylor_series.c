#include <math.h>
#include <stdio.h>

int main(void)
{
    const double pi = 3.14159265358979323846;
    int degree;
    double x, term, sum;
    int i = 1;

    printf("Enter the angle in degrees: ");
    if (scanf("%d", &degree) != 1) {
        return 1;
    }

    /* Reduce the angle to keep the Taylor series accurate and fast. */
    x = (degree % 360) * pi / 180.0;
    if (x > pi) x -= 2.0 * pi;
    if (x < -pi) x += 2.0 * pi;

    term = x;
    sum = term;
    do {
        term *= -x * x / ((2.0 * i) * (2.0 * i + 1.0));
        sum += term;
        i++;
    } while (fabs(term) > 0.00000001);

    printf("sin(%d) = %.2f using Taylor series\n", degree, sum);
    printf("sin(%d) = %.2f using library function\n", degree, sin(x));
    return 0;
}
