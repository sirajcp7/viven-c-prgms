#include<stdio.h>
#include<string.h>
void main(){
char str[30]="madam";
char rev[30];
int n=strlen(str);
for(int i=0;i<n;i++) {
rev[i]=str[n-1-i];
}
rev[n] = '\0';
if(strcmp(str,rev)==0){
printf("palindrome");
}
else{
printf("not palindrome");
}
}
