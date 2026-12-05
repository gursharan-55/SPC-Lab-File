#include <stdio.h>
int main() { 
    int x = 15, y = 42, z = 27;
     int max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
     printf("Maximum of %d, %d, %d is: %d\n", x, y, z, max);
     float f = (float)x / 4;
     char ch = (char)65; 
    printf("int to float: %.2f | int 65 to char: %c | char 'A' to int: %d\n", f, ch, (int)ch);
     return 0;
 }
