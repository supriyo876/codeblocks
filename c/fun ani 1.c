// write a function to print namaste if the user from ind bonjour if this from freanch

#include<stdio.h>
//function prototype
void namaste();
void bonjour();
int main(){
    char ch;
    scanf("%c",&ch);
    if(ch == 'i'){
        namaste();
    }
    else {
        bonjour();
    }

return 0;
}
//function deffination

void namaste(){
    printf("namaste\n");
}
void bonjour(){
    printf("freanch\n");
}

