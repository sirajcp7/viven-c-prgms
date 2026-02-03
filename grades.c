#include<stdio.h>
void main(){
int per;
printf("eneter percentage ");
scanf("%d",&per);
if(per>=90){
printf("A grade");
}
 else if(per>=80 && per<=89){
printf("B grade");

}
else if(per>=700 && per<=79){
printf("C grade");

}
else if(per>=60 && per<=69){
printf("D grade");

}
else if(per<60){
printf("Fail");

}
}
