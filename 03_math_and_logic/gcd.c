#include<stdio.h>
void main(){
int n1,n2;
printf("Enter two numbers:\n ");
scanf("%d %d",&n1,&n2);
while(n1!=n2){
	if(n1>n2){
		n1=n1-n2;
		}
	else{
		n2=n2-n1;
		}
	}
printf("GCD= %d",n1);
getch();
clrscr();
}
