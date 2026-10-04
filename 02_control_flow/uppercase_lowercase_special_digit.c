/*WAP for upper case,lower case,special,digit*/
#include<stdio.h>
void main(){
char a;
printf("Enter: ");
scanf("%c",&a);
if(a>=48 && a<=57){
	printf("It is a digit");
	}
else if(a>=65 && a<=90){
	printf("It is a character in uppercase");
	}
else if(a>=97 && a<=122){
	printf("It is a character in lowercase");
	}
else{
	printf("It is a special");
	}
getch();
clrscr();
}