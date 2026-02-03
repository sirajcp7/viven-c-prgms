#include<stdio.h>
void main(){
int num,temp,sum=0;
printf("enter a num ");
scanf("%d",&num);
temp=num;
while(temp!=0){
sum+=temp%10;
temp=temp/10;
}
printf("Sum of digits od %d is %d ",num,sum);
}

