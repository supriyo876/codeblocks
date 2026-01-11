/* use library function to calculate the square of a number given by user

#include<stdio.h>
#include<math.h>

int main (){
    int n=4;
    printf("%f\n", pow(n,2));
return 0;
}
*/

//write a function to calculate area of a circle,square,rectangle
#include<stdio.h>
int squarearea(int side);
float circlearea(float redius);
float rectangleare(float a, float b);
int main(){
    int  side=3;
    printf("area of a square is:%d", squarearea(side));

}

int squarearea(int side){
    return side*side;
}
float circlearea(float redius){
    return 3.14*redius*redius;

}
float rectanglearea(float a,float b){
    return a*b;

}


