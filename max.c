#include<stdio.h>
void main(){
int a,b,c;
printf("Enter a b c values :");
scanf("%d %d %d",&a,&b,&c);
int max=(a>b) ? ((a>c)? a:c) : ((b>c) ? b:c);
printf("Max= %d", max);


}
