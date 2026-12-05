#include <stdio.h>
#define PI 3.14159
#define AREA(r) (PI * (r) * (r))
int main() {     
float radius = 5.0;
    // printf("This commented line will not execute.\n");     
printf("Radius: %.2f\n", radius);     
printf("Area of Circle: %.2f\n", AREA(radius));    
 return 0; }

