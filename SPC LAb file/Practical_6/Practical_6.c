#include <stdio.h>
int main() {    
 short int s = 10; 
    unsigned int u = 25;  
   long double ld = 12.345;
    printf("sizeof(char): %zu, sizeof(short): %zu, sizeof(int): %zu\n", sizeof(char), sizeof(s), sizeof(u));     
printf("sizeof(float): %zu, sizeof(double): %zu, sizeof(long double): %zu\n", sizeof(float), sizeof(double), sizeof(ld));   
  printf("Arithmetic: u + s = %u, u * 2 = %u\n", u + s, u * 2); 
    return 0;
 }
