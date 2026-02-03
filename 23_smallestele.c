#include<stdio.h>
void main(){
int arr[5]={3,5,1,6,2};
int min=arr[0];
int i=1;
while(i<5){
if(arr[i]<min){
min=arr[i];
}
i++;
}
printf("%d",min);
}
