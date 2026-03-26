

#include <stdio.h>
#include "functions.h"
#include <stdlib.h>


int main(){
    int n, i; 
    int *ptr;

    printf("enter number of element");
    scanf("%d" , &n);

   ptr = (int*)calloc (n,sizeof(int));
    
    if (ptr == NULL){
        printf("memory allocation failed \n");
        return i;


    }
    printf("Initial values (after calloc):");
    displayDATA(ptr,n);
    
    printf("Enter value: \n");

    for (i = 0; i < n; i++){
        scanf("%d" , ptr + i );

    }
   
    printf("Output : ");
    displayDATA(ptr , n);

    free(ptr);

    return 0;


}