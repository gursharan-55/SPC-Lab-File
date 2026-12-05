#include <stdio.h>
 #include <math.h>
int main() {    
 double u = 10, a = 2, t = 5, b = 16, c = 3, p = 12;
     double V = u + a * t;
     double S = u * t + 0.5 * a * t * t;
     double T = 2 * a + sqrt(b) + 9 * c;
     double H = sqrt(b * b + p * p);
    printf("(i) V = %.2f\n(ii) S = %.2f\n(iii) T = %.2f\n(iv) H = %.2f\n", V, S, T, H);
     return 0;
     }
