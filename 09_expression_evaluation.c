/* Practical 9 (Lectures 17-18): Evaluate arithmetic expressions */
#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, x, y;
    printf("Enter u, a and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    printf("V = u + a*t = %.2f\n", u + a*t);
    printf("S = u*t + 0.5*a*t*t = %.2f\n", u*t + 0.5*a*t*t);

    printf("\nEnter x and y to calculate 2*x + y*y and sqrt(x*x + y*y): ");
    scanf("%lf %lf", &x, &y);
    printf("2*x + y*y = %.2f\n", 2*x + y*y);
    printf("sqrt(x*x + y*y) = %.2f\n", sqrt(x*x + y*y));
    return 0;
}
