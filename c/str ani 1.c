/*#include<stdio.h>
int main (){
  char s1[5] =  {'s','u','p','u','\0'} ;
  printf(" s1 = %s\n",s1);
  printf(" s1 = %c\n",s1[2]);

 // for multiple line charecters char s[] = "supu \ chak "
return 0;

}*/
#include<stdio.h>
int main (){
  char s[30];
  printf("enter your name :");
   gets(s);    //scanf("%s", &s);
  printf("full name : %s\n",s);
  printf("bddfjnd : %c",s[2]);
return 0;
}
