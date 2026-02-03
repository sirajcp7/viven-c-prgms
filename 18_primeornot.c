#include<stdio.h>
void main(){
int num,count=0;
printf("enter a num :");
scanf("%d",&num);
for(int i=1;i<=num;i++){
if(num%i==0){
count++;
}
}
if(count==2){
printf("%d is Prime NUm",num);}
else{printf("%d is Not a Prime NUm",num);}


}
