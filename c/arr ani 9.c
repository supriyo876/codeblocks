#include<stdio.h>
int main (){
    int first[10][10], second[10][10], result[10][10],i,j,r1,r2,c1,c2;
    printf("enter the num of row and cols for a matrix : ");
    scanf("%d %d", &r1,&c1);

    printf("enter the num of row and cols for b matrix : ");
    scanf("%d %d", &r2,&c2);

    while(c1!=r1){
        printf("there is a temporary error please try again ");
        printf("enter the num of row and cols for a matrix : ");
        scanf("%d %d", &r1,&c1);

        printf("enter the num of row and cols for b matrix : ");
        scanf("%d %d", &r2,&c2);
    }
        // scanning first maitrix

        printf("\nenter elemenmts of first matrix\n");
        for(i=0; i<r1; i++){
            for(j=0; j<c1; j++){
                printf("first [%d][%d]=",i,j);
                scanf("%d", &first[i][j]);
            }
        }

        printf("\nenter elemenmts of second matrix\n");
        for(i=0; i<r2; i++){
            for(j=0; j<c2; j++){
                printf("[%d][%d]=",i,j);
                scanf("%d", &second[i][j]);
            }
        }
        printf("\n\n first matrix: \n");
        for(i=0; i<r1; i++){
            for(j=0; j<c1; j++){
                printf("%d ", first[i][j]);
                printf("\n");
            }


        printf("\n\n second matrix: \n");
        for(i=0; i<r2; i++){
            for(j=0; j<c2; j++){
                printf("%d ", second[i][j]);
                printf("\n");

            }
        }

        }
return 0;
}
