#include<stdio.h>
int main (){
    int n,i,j;
    int arr[7]={100,50,20,10,5,2,1},brr[7];
    scanf("%d",&n);
    printf("%d\n",n);
    for(i=0; i<7; i++){
        brr[i]= n / arr[i];
        n = n % arr[i];
    }
    for(j=0; j<7; j++){
        printf("%d nota(s) de R$ %d,00\n", brr[j], arr[j]);
    }
return 0;
}
