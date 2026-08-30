#include<stdio.h>
void main(){
long n,count=0;
printf("Enter a number: ");
scanf("%ld",&n);
while(n!=0){
	n=n/10;
	count+=1;
	}
	printf("Sum of digit is: %ld",count);
getch();
clrscr();
}