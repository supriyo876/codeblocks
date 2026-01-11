#include<stdio.h>
int main (){
  /*  int first =0, second=1, count=0,fibo, n;
    scanf("%d",&n);
    while(count<=n){
       if(count<=1){
        fibo=count;
       }
       else{
        fibo = first + second;
        first=second;
        second=fibo;
       }
       printf("%d ",fibo);
       count++;
    }*/

    int a=0,b=1,n,i,result;
    scanf("%d",&n);
    for(i=1; i<=n; i++){
        result=a+b;
        a=b;
        b=result;
    printf("%d ",a);
    }



return 0;
}
