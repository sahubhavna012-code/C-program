/*WAP to find whether a number is divisible by 11*/
#include<stdio.h>
void main(){
int i=1,n,sum=0,rem;
printf("Enter the number: ");
scanf("%d",&n);
while(n>0){
	rem=n%10;
	n=n/10;
	if(i%2==1){
		sum=sum+rem;
		}
	else{
		sum=sum-rem;
		}
	i++;
	}
if(sum==0 || sum%11==0){
	printf("It is divisible by 11");
	}
else{
	printf("It is not divisible by 11");
	}
getch();
clrscr();
}