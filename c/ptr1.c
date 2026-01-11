/* a variable that stores the memory address of another variables
#include<stdio.h>
int main(){
    int age = 22;
    int *ptr = &age;
    printf("%u", *ptr); // * means value of address operator

    return 0; //%u means unsigned

}*/
#include<stdio.h>
int main (){
    int age = 22;
    int *ptr = &age;

    printf("%u\n",&age);
    printf("%u\n",ptr);
    printf("%u\n",*ptr);
    printf("%u\n", *(&age));

    return 0;

}
