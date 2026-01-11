#include<stdio.h>
int main (){
    /*int n,row,col;
    scanf("%d",&n);

    for(row=1; row<=n; row++){
        for(col=1; col<=row; col++){
            printf("%d",col);
        }
        printf("\n");
    }*/



   /* int n,row,col;
    scanf("%d",&n);

    for(row=n; row>=1; row--){
        for(col=1; col<=row; col++){
            printf("%d",col);
        }
        printf("\n");
    }*/

   /* int n,row,col;
    scanf("%d",&n);

    for(row=1; row<=n; row++){
        for(col=1; col<=row; col++){
            printf("%d",col%2);
        }
        printf("\n");
    }
*/
/*int n,row,col;
    scanf("%d",&n);

    for(row=1; row<=n; row++){
        for(col=1; col<=row; col++){
            printf("%d",col);
        }
        printf("\n");
    }*/


    int n,row,col;
    scanf("%d",&n);

    for(row=n; row>=1; row--){
        for(col=1; col<=row; col++){
            printf("%c ",col+64);
        }
        printf("\n");
    }



return 0;
}
