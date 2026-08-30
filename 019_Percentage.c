/*WAP to cal the percentage of a student when 5 sub marks is given*/
#include<stdio.h>
#include<conio.h>
void main(){
int m1,m2,m3,m4,m5;
float percentage;
printf("Enter the marks in the 5 subjects: ");
scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
percentage=(m1+m2+m3+m4+m5)/5.0;
printf("The percentage of the student:%.2f",percentage);
getch();
clrscr();
}
