//sum of two numbers using functions
#include<stdio.h>
//func prototype
int sum(int x,int y);
void table(int f);
//function call
    int main(){
    int a,b,x,s;
    printf("enter 1st number :");
    scanf("%d",&a);
    printf("enter 2nd number : ");
    scanf("%d",&b);
    s = sum( a,b);
    printf("\t the sum is : %d\n",s);
    scanf("%d",&x);
    table(x);
return 0;
}
//func deffinations
int sum(int x, int y){
    return x+y;

}
void table(int f){
    for(int i=1; i<=10; i++){
        printf("table of number %d is : %d\n",f,i*f);
    }
}
