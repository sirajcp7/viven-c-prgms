#include<stdio.h>
void main(){
int notes,n,choice;
printf("Enter amt & Choice ");
scanf("%d %d",&n,&choice);
switch(choice){
case 500:notes=n/500;
	printf("%d 500 rupees notes\n",notes);
	n=n%500;
	printf("remaining amt %d\n",n);
case 200:notes=n/200;
	printf("%d 200 rupees notes\n",notes);
	n=n%200;
	printf("remaining amt %d\n",n);
case 100:notes=n/100;
	printf("%d 100 rupees notes\n",notes);
	n=n%100;
	printf("remaining amt %d\n",n);
case 50:notes=n/50;
	printf("%d 50 rupees notes\n",notes);
	n=n%50;
	printf("remaining amt %d\n",n);
case 20:notes=n/20;
	printf("%d 20 rupees notes\n",notes);
	n=n%20;
	printf("remaining amt %d\n",n);
case 10:notes=n/10;
	printf("%d 10 rupees notes\n",notes);
	n=n%10;
	printf("remaining amt %d\n",n);
case 5:notes=n/5;
	printf("%d 5 rupees coins\n",notes);
	n=n%5;
	printf("remaining amt %d\n",n);
case 2:notes=n/2;
	printf("%d 2 rupees coins\n",notes);
	n=n%2;
	printf("remaining amt %d\n",n);
case 1:notes=n/1;
	printf("%d 1 rupees coins\n",notes);
	break;
	//n=n%500;
	//printf("remaining amt %d",n);
default:printf(" invalid Input");
}
}
