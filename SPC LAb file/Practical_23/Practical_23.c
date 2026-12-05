int main() {  
   int arr[] = {4, 2, 7, 2, 8, 4, 9}, n = 7;
     printf("Duplicate elements: ");
     for (int i = 0; i < n; i++) {  
       for (int j = i + 1; j < n; j++) {
if (arr[i] == arr[j]) {
                 printf("%d ", arr[i]); 
               break;
            }
        }     }     
printf("\n"); 
    return 0;
 }
