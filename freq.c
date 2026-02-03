
#include<stdio.h>
void main(){
int n;
printf("enter no of ele in array ");
scanf("%d",&n);
int a[n];
printf("enter elements ");
for(int i=0;i<n;i++){
scanf("%d",&a[i]);
}
printf("duplicate elements are: ");
for(int i=0;i<n;i++){
for(int j=i+1;j<n;j++){
if(a[i]==a[j]){
printf("%d ",a[i]);
break;
}
}
}
}

