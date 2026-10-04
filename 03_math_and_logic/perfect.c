#include<stdio.h>
void main(){
int n,i,sum=0,a;
printf("Enter a number: ");
scanf("%d",&n);
a=n;
for(i=1;i<=n/2;i++){
	if(a%i==0){
	sum+=i;
	}
}
if(sum==n){
	printf("It is a perfect number");
	}
else{
	printf("It is not a perfect number");
	}
getch();
clrscr();
}