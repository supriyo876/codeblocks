#include<stdio.h>
#define maxrows 20
#define maxcols 30
void readinput(int a[][maxcols], int m,int n);
void computesums(int a[][maxcols],int b[][maxcols],int c[][maxcols] ,int nrows, int ncols);
void writeoutput (int c[][maxcols], int nrows,int ncols);
int main (){
    int nrows,ncols;
    int a[maxrows][maxcols], b[maxrows][maxcols],c[maxrows][maxcols];
    printf("how many rows ?:");
    scanf("%d",&nrows);
    printf("how many collum? :");
    scanf("%d",&ncols);
    printf("\n \n first table :\n");
    readinput(a, nrows,ncols);
    printf("\n \n second table :\n");
    readinput(b,nrows,ncols);
    computesums(a,b,c,nrows,ncols);
    printf("\n\n sum of the elements : \n\n");
    writeoutput (c,nrows,ncols);

}
void readinput (int a[][maxcols],int m, int n)
{

    int row,col;
    for(row=0; row<m; ++row){
        printf("\n enter data for row no %2d\n",row+1);
        for(col =0; col<n; ++col)
            scanf("%d",&a[row][col]);
    }
    return;
}
