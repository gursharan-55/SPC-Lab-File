#include <stdio.h>
int main() {  
   int a = 0, b = 1, next, n = 10, sum = 0; 
    printf("(a) First 10 Fibonacci: "); 
    for (int i = 0; i < 10; i++) {  
       printf("%d ", a);
         next = a + b; 
        a = b;  
       b = next;

    }    
 for (int i = 2; i <= n; i += 2) sum += i; 
    printf("\n(b) Sum of even numbers till %d = %d\n", n, sum);
    printf("(c) Loop with continue(3) & break(6): "); 
    for (int i = 1; i <= 8; i++) {
         if (i == 3) continue; 
        if (i == 6) goto end_loop; 
        printf("%d ", i);
    } 
end_loop:
    printf("(Exited via goto)\n");
     return 0; }
