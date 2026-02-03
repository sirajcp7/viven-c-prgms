#include<stdio.h>
void main(){
int n;

printf("Enter size of array ");
scanf("%d",&n);
int arr[n];
printf("Enter array  elemnts ");
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
}
printf(" array elemets are: ");
for(int i=0;i<n;i++){
printf(" %d ",arr[i]);
}
}
