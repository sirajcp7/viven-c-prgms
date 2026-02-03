#include<stdio.h>
void main(){
int n;

printf("Enter size of array ");
scanf("%d",&n);
int arr[n];
int sum=0;
printf("Enter array  elemnts ");
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
}

for(int i=0;i<n;i++){
sum=sum+arr[i];
printf(" %d ",sum);
}
}
