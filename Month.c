#include<stdio.h>
void main(){
int a,b;
printf("Enter the month number from 1-12: ");
scanf("%d",&a);
	if(a==1){
		printf("The number of days in January are 31");
		}
	else if(a==2){
		printf("Enteer the year: ");
		scanf("%d",&b);
			if(b%4==0 && b%100!=0 ||b%400==0){
				printf("The number of days in Feburary are 29");
				}
			else{
				printf("The number of days in Feburary are 28");
				}
		}
	else if(a==3){
		printf("The number of days in March are 31");
		}
	else if(a==4){
		printf("The number of days in April are 30");
		}
	else if(a==5){
		printf("The number of days in May are 31");
		}
	else if(a==6){
		printf("The number of days in June are 30");
		}
	else if(a==7){
		printf("The number of days in July are 31");
		}
	else if(a==8){
		printf("The number of days in August are 31");
		}
	else if(a==9){
		printf("The number of days in September are 30");
		}
	else if(a==10){
		printf("The number of days in October are 31");
		}
	else if(a==11){
		printf("The number of days in November are 30");
		}
	else if(a==12){
		printf("The number of days in December are 30");
		}
	else{
		printf("Please... Enter a valid number");
		}
	getch();
	clrscr();
	}