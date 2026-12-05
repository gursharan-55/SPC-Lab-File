#include <stdio.h>
int main() {     
char name[50];   
  int age;   
  float m1, m2, m3;
    printf("Enter Name: ");   
  scanf(" %[^\n]", name);    
 printf("Enter Age: ");     
scanf("%d", &age);    
 printf("Enter marks in 3 subjects: ");  
   scanf("%f %f %f", &m1, &m2, &m3);
    printf("\n--- Student Details ---\n");  
   printf("Name : %s\nAge : %d\nMarks : %.1f, %.1f, %.1f\n", name, age, m1, m2, m3);   
  return 0; }
