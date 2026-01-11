#include<stdio.h>
int main (){
    int i,x[3],y[3];
    for(i=0; i<3; i++){
        scanf("%d",&x[i]);
        y[i] = x[i];
    }
    for(i=0; i<3; i ++){
        for(j=i+1; j<3; j++){
            if(x[i] > y[j]){
                temp = x[j];
                x[j] = y[i];
                y[i] = temp;
            }
        }
    }


return 0;
}
