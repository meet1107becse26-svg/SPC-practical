#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, b, c, p;
    printf("For V and S, enter u, a and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    printf("V = u + a*t = %.3f\n", V);
    printf("S = u*t + 1/2*a*t^2 = %.3f\n", S);

    printf("\nFor T = 2*a + sqrt(b) + 9*c, enter a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    if (b < 0) {
        printf("sqrt(b) is not real for negative b.\n");
    } else {
        double T = 2 * a + sqrt(b) + 9 * c;
        printf("T = %.3f\n", T);
    }

    printf("\nFor H = sqrt(b^2 + p^2), enter b and p: ");
    scanf("%lf %lf", &b, &p);
    double H = sqrt(b*b + p*p);
    printf("H = %.3f\n", H);
    return 0;
}
