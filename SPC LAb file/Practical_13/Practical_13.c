#include <stdio.h>
int main() { 
    int num, rev = 0, count = 0; 
    printf("Enter an integer: ");
     scanf("%d", &num);
     int temp = num; 
    while (temp != 0) { 
        rev = rev * 10 + (temp % 10);
         temp /= 10;  
       count++;
    }    
 printf("Total Digits: %d\nReversed Number: %d\n", count, rev);
     return 0;
}
