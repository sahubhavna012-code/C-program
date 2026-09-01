/*WAP to calculate SI on the invested amount when the user provides the
principle amount,number of years and the rate of the interest*/
#include<stdio.h>
#include<conio.h>
void main(){
int p,t;
float r;
float SI;
clrscr();
printf("Enter the Principal amount,number of years and rateof interest: ");
scanf("%d %d %f",&p,&t,&r);
SI=(p*r*t)/100;
printf("The Simple Interest calculated is:Rs. %.0f",SI);
getch();
}