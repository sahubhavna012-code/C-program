#include<stdio.h>
void main(){
int n,isPrime,i,j;
printf("Enter the range: ");
scanf("%d",&n);
printf("The prime numbers from 1 to %d are: ",n);

for(i=2;i<=n;i++){
	isPrime=1;
		for(j=2;j<=i/2;j++){
			if(i%j==0){
			isPrime=0;
			break;
		}
	}
	if(isPrime==1){
	printf("%d ",i);
	}
}
getch();
clrscr();
}