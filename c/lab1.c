#include<stdio.h>
int main (){
    int i,j,row,col;
    printf("number of row :");
    scanf("%d",&row);
    printf("number of col :");
    scanf("%d",&col);
    int x[row][col];
    printf("elements of the array :\n");
    for(i=0; i<row; i++){
        for(j=0; j<col; j++){
            printf("[%d][%d] = ", i,j);
            scanf("%d", &x[i][j]);
        }
    }
    printf("the array : \n");
    for(i=0; i<row; i++){
        for(j=0; j<col; j++){
            printf("%d ", x[i][j]);
        }
        printf("\n");
    }
return 0;
}
