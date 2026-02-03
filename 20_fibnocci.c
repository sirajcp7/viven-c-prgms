#include<stdio.h>
void main(){
int n1=0,n2=1,n3,n;
printf("enter Nth term : ");
scanf("%d",&n);
printf("The fiboncci series from 0 to %d terms is %d %d",n,n1,n2);
for(int i=1;i<=n;i++){
n3=n1+n2;
n1=n2;
n2=n3;
printf(" %d ",n3);
}




}
