#include<stdio.h>
#include<string.h>
void main(){
int count=0;
char str[20]="Siraj";
int n=strlen(str);
for(int i=0;i<n;i++){
char ch=str[i];
if(ch=='a' || ch=='e'|| ch=='i' ||ch=='o'|| ch=='u' || ch=='A' || ch=='E'|| ch=='I' ||ch=='0'|| ch=='U'){
count++;
}
}
printf("vowel count is %d ",count);

}
