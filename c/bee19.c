#include<stdio.h>
int main(){
    int n,hour,minute,second;
    scanf("%d",&n);

    hour = n / 3600;
    n = n % 3600;
    minute= n / 60;
    second= n % 60;
    printf("%d: %d: %d\n", hour,minute,second);


return 0;
}
