#include<stdio.h>
void main(){
int num,fact=1;
printf("enter a num :");
scanf("%d",&num);
for(int i=1;i<=num;i++){
fact=fact*i;
}
printf("factorial of %d is %d",num,fact);


}
