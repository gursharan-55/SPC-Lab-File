#include<stdio.h>
long factorial(int n) {  
   long f = 1; 
    for (int i = 1; i <= n; i++)
 f *= i;  
   return f;
}
int checkPrime(int n) 
{     if (n < 2) return 0;
     for (int i = 2; i * i <= n; i++) 
        if (n % i == 0) return 0; 
    return 1;
}
void swap(int *x, int *y) {
     int t = *x; 
    *x = *y;
    *y = t;
}
int main() 
{     int a = 5, b = 17;  
   printf("(a) Factorial of %d = %ld\n", a, factorial(a))
;     printf("(b) %d is %s\n", b, checkPrime(b) ? "Prime" : "Not Prime");
     swap(&a, &b); 
    printf("(c) After Swap: a = %d, b = %d\n", a, b); 
    return 0;
 }
