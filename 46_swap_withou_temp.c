#include<stdio.h>
void main(){
int a,b;
printf ("Enter two nums: ");
scanf("%d %d",&a,&b);
printf ("Before Swapping %d %d",a,b);
a=a+b;

b=a-b;
a=a-b;
printf ("after Swapping %d %d",a,b);
}
