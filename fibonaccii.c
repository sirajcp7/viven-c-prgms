#include<stdio.h>
void main(){
int n0=0,n1=1,n2,n;
printf("enter number of terms : ");
scanf("%d",&n);
printf("The fiboncci series is %d %d",n0,n1);
for(int i=2;i<n;i++){
n2=n0+n1;
n0=n1;
n1=n2;
printf(" %d ",n2);
}




}
