#include<stdio.h>
void main(){
char ch;
printf("enter a char : ");
scanf("%c",&ch);
if(ch=='a' || ch=='e'|| ch=='i' ||ch=='o'|| ch=='u' || ch=='A' || ch=='E'|| ch=='I' ||ch=='0'|| ch=='U'){
printf("%c is vowel charcter",ch);
}
else{
printf("%c is consonant charcter",ch);
}
}
