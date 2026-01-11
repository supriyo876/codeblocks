#include<stdio.h>

/*int sum(int n);
int main (){
    printf("sum is :%d", sum(5));

}
int sum(int n){
    if(n==1){
        return 1;
    }
    int sumNm1= sum(n-1);
    int sum= sumNm1+n;
}*/

//factorial of n

int fact(int n);

int main (){
    printf("factorial is :'%d", fact(5));
    return 0;

}


int fact(int n){
    if(n==0){
        return 1;
    }
    int facNm1 = fact(n-1);
    int factN =facNm1*n;
    return factN;

}








