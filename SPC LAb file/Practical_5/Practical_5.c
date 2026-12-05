#include <stdio.h>
int global_var = 100;
int main() {  
   const float TAX_RATE = 0.18;   
 int student_age = 19;  
 char grade = 'A'; // Local scope
    printf("Global: %d, Age: %d, Grade: %c, Tax: %.2f\n", global_var, student_age, grade, TAX_RATE);
    {         int block_var = 50;  
 printf("Inside Block: %d\n", block_var);
    }   
  return 0; }
