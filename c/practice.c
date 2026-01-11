#include<STDIO.h>
void table(int n);
int main(){
    int n;
    printf("enter the number:");
    scanf("%d\n",&n);
    table(n); //agument/actual perameter

}
void table(int n){ //parameret/formal parameter
    for(int i=1; i<=10; i++){
        printf("%d\n",i*n);
    }
}
/* argument v/s parameter

values are passed   values in function decleration
in function call     and deffination

used to send values   used to receive values

actual parameter      formal parameter
