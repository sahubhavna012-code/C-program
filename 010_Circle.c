/*WAP to calculate the area and circumference of a circle given the radius*/
#include<stdio.h>
void main(){
	 float r;
	 float area,circumference;
	 printf("Enter the radius of circle: ");
	 scanf("%f",&r);
	 circumference=2*3.14*r;
	 area=3.14*r*r;
	 printf("Area of the circle is: %.3fsq.cm\n",area);
	 printf("Circumference of the circle is: %.2fcm\n",circumference);
getch();
clrscr();
}