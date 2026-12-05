#include <stdio.h>
struct Complex {   
  float real, imag;
};
int main() {
     struct Complex c1 = {2.5, 3.2}, c2 = {1.5, 4.8}, res;  
   res.real = c1.real + c2.real;
     res.imag = c1.imag + c2.imag; 
    printf("Sum = %.1f + %.1fi\n", res.real, res.imag); 
    return 0; 
}
