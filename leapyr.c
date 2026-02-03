#include<stdio.h>
void main(){
int yr;
printf("enter year");
scanf("%d",&yr);
if(yr%4==0){
printf("%d year is leap year",yr);
}
else{
printf("%d is not a leap year",yr);
}
}
