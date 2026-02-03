#include<stdio.h>
void main(){
int wn;
printf("ENter week num");
scanf("%d",&wn);
switch(wn){

case 1:
printf("Monday");
break;
case 2:
printf("Tuesday");
break;
case 3:
printf("Wednesday");
break;
case 4:
printf("Thursday");
break;
case 5:
printf("Friday");
break;
case 6:
printf("Saturday");
break;
case 7:
printf("SUnday");
break;

default:
printf("Enter valid Week Number");
}

}
