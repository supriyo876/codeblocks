#include<stdio.h>
int main (){
   /* int adhaar[5];

    int *ptr=&adhaar[0];
    for(int i=0; i<5; i++){
        printf("%d index:",i);
        scanf("%d",(ptr+i));
    }

    for(int i=0; i<5; i++){
        printf("%d index:%d\n",i,*(ptr+i));
    }*/
     int adhaar[5];

    int *ptr=&adhaar[0];
    for(int i=0; i<5; i++){
        printf("%d index:",i);
        scanf("%d",&adhaar[i]);  //arrays is a pointer
    }

    for(int i=0; i<5; i++){
        printf("%d index:%d\n",i,adhaar[i]);
    }

  return 0;


}
