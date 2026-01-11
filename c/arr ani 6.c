#include<stdio.h>
int main (){
    int  arr1[5]={10,20,30,40,50,60}, arr2[6],i;
    printf("array 1:");
    for(i=0; i<=7; i++){
        printf("%d ", arr1[i]);
    }
    for(i=0; i<=6; i++){
        arr2[i]= arr1[i];
    }
    printf("\narray 2 :");
    for(i=0; i<=6; i++){
        printf("%d ", arr2[i]);
    }

return 0;
}
