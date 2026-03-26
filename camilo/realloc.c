
#include <stdio.h>
#include "functions.h"
#include <stdlib.h>


int main(){
    int n, i; 
    int *ptr;
    char choice;

    printf("enter number of element");
    scanf("%d" , &n);

   ptr = (int*)malloc (n* sizeof(int));
    
    if (ptr == NULL){
        printf("memory allocation failed \n");
        return i;


    }
    printf("Enter value: \n");

    for (i = 0; i < n; i++){
        scanf("%d" , ptr + i );

    }
   
    printf("Output : ");
    displayDATA(ptr , n);

    printf("Do u want to add more element? : (Y/N)");
    scanf(" %C" , &choice);

    if(choice ==  'Y'|| choice == 'y'){

    }
        
    

    int extra;

    printf("how many elements?:");
    scanf("%d", &extra);

  int *temp = realloc(ptr , (n + extra) *sizeof(int));
    if(temp == NULL){
        printf("reallocation failed: \n");
        for(i = n; i < n + extra; i++){
            scanf("%d", ptr + i);

        }
        n = n + extra;
        printf("Update Value:");
        displayDATA(ptr , n);

    }

        

    

    free(ptr);

    return 0;


}