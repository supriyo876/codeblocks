#include<stdio.h>
/*void swap(int a, int b);
int main(){
    int x=5, y=3 ;
    swap(x,y);
    printf("x= %d and y=%d",x,y); //call by value

    return 0;

}
void swap(int a,int b)
{
    int t=a;
    a=b;
    b=t;
    printf("a=%d and b=%d\n",a,b);
}*/
void _swap(int *a,int *b);
int main (){
    int x=4,y=6;
    _swap(&x,&y);//call by reference
    printf("x=%d and y=%d\n",x,y);

    return 0;

}

void _swap(int *a,int *b){
    int t=*a;
    *a=*b;
    *b=t;


}









