#include <stdio.h>
 #include <string.h>
int main() {  
   char s1[50] = "Hello", s2[50] = "World", s3[50];
     int choice;
     printf("1.strlen  2.strcpy  3.strcat  4.strcmp  5.strrev\nEnter choice: ");
     scanf("%d", &choice); 
    switch (choice) {
         case 1: 
printf("Length of s1 = %zu\n", strlen(s1));
 break;   
      case 2:
 strcpy(s3, s1);  
               printf("Copied string: %s\n", s3);
 break;     
    case 3:
 strcat(s1, s2);
                 printf("Concatenated: %s\n", s1);
 break;   
      case 4: 
printf("strcmp result = %d\n", strcmp(s1, s2));
 break;     
    case 5: 
printf("Reversed s1: %s\n", strrev(s1));
 break;       
  default: 
printf("Invalid choice\n");
    }   
  return 0;
 }
