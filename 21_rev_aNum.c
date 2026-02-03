#include<stdio.h>
void main(){
int num=3671,rev=0;
while(num!=0){
rev=rev*10+num%10;
num/=10;

}
printf("rev= %d ",rev);
}
