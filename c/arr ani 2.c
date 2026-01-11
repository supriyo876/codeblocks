//write a c program that can take some numbers and displauys max
#include<stdio.h>
int main (){
    int num[50], i, n;
    printf("how many numbers :");
    scanf("%d",&n);

    for(i=0; i<n; i++){
        scanf("%d", &num[i]);
    }
     int max = num[0];
     for(i=1; i<=n; i++){
        if(max<num[i])
        max = num[i];

     }
     printf("max is : %d\n",max);

return 0;
}
