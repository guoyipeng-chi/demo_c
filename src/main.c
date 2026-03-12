#include <stdio.h>

double normalize_score(double value, double min, double max);
double normalize_value(double input, double low, double high);
double clamp_score(double value, double min, double max);
double clamp_value(double input, double low, double high);

int main(void) {
    double a = normalize_score(37.2, 0.0, 100.0);
    double b = normalize_value(82.6, 0.0, 100.0);
    double c = clamp_score(140.0, 0.0, 100.0);
    double d = clamp_value(-20.0, 0.0, 100.0);

    printf("normalize_score: %.2f\n", a);
    printf("normalize_value: %.2f\n", b);
    printf("clamp_score: %.2f\n", c);
    printf("clamp_value: %.2f\n", d);
    return 0;
}
