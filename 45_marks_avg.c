#include<stdio.h>
void main(){
int eng,mat,sci,soc,cmp;
printf ("Enter Marks in This order eng,mat,sci,soc,cmp out of 100:  ");
scanf("%d %d %d %d %d",&eng,&mat,&sci,&soc,&cmp);
int max_marks=500;
int total_marks=eng+mat+sci+soc+cmp;
float avg= (float)total_marks/max_marks;

printf("%f",avg*100);
}
