#include<stdio.h>
void main(){
int m1,m2,m3,m4,m5,percentage,sum;
printf("Enter marks of all five subjects:\n");
scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);
printf("The numbers are: %d, %d, %d, %d, %d",m1,m2,m3,m4,m5);
sum=m1+m2+m3+m4+m5;
percentage= sum/5;
printf("Percentage: %d",percentage);
if(percentage>=90)
	printf("Grade=A");
else if(percentage>=80 && percentage<90)
	printf("Grade=B");
else if(percentage>=70 && percentage<80)
	printf("Grade=C");
else if(percentage>=60 && percentage<70)
	printf("Grade=D");
else{
	printf("You are fail");
	}
getch();
clrscr();
}
