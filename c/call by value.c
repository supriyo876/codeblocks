#include<stdio.h>

/*void square (int n);
int main (){
    int number=4;
    square(number);
    printf("number:%d\n", number);
    return 0;

}

void square(int n){

     n = n*n;
    printf("square:\n", n);
}*/

int cbv(int a,int b);
int main (){
    int x;
    int y;
    printf("enter any number:");
    scanf("%d\n%d", &x,&y);
    cbv(x,y);
    printf("x=%d and y=%d",x,y);

    return 0;
}


int cbv(int a, int b){
    a=a+1;
    b=b+1;

}
























