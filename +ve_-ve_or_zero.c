#include<stdio.h>
void main(){
int a;
printf("Enter a number: ");
scanf("%d",&a);
if(a!=0){
	if(a>0){
		printf("%d is positive");
		}
	else{
		printf("%d is negative");
		}
	}
else{
	printf("%d is zero");
}
 getch();
 clrscr();
}