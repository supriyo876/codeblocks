#include<stdio.h>
int main (){
    int a[10][10],b[10][10],c[10][10];
    int i,j,numofrows,numofcols;
    printf("enter the num of rows and cols :");
    scanf("%d %d", &numofrows,&numofcols);

    printf(" the element of a matrix \n");
    for(i=0; i<numofrows; i++){
        for(j=0;j<numofcols;j++){
            printf("A = [%d] [%d]",i,j);
            scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
        printf(" \nthe element of b matrix \n");
    for(i=0; i<numofrows; i++){
        for(j=0;j<numofcols;j++){
            printf("B = [%d] [%d]",i,j);
            scanf("%d",&b[i][j]);
        }
        printf("\n");
    }
    printf(" A = ");
    for(i=0; i<numofrows; i++){
    printf("\t");
    for (j=0; j<numofcols; j++){

        printf("%d",a[i][j]);
        }
        printf("\n");
    }
    printf(" B = ");
    for(i=0; i<numofrows; i++){
    printf("\t");
    for (j=0; j<numofcols; j++){

        printf("%d",b[i][j]);
        }
        printf("\n");
    }
    for(i=0; i<numofrows; i++){
        for(j=0; j<numofcols; j++){
            c[i][j] = a[i][j]+b[i][j];
        }
    }
    printf(" A + B : ");
    for(i=0; i<numofrows; i++){
        for(j=0; j<numofcols; j++){
          printf("%d", c[i][j]);
        }
        printf("\n");
        printf("\t");
    }


return 0;
}
