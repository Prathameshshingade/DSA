#include<stdio.h>
int main(){
	int a[10]={1,2,3,4,5,6,7,8,9,10};
	int b[10]={10,9,8,7,6,5,4,3,2,1};
	int c[10];
	int i;
	
	for(i=0;i<5;i++)
	{
	
	c[i]= a[i]+b[i];
	
}
	for(i=0;i<5;i++)
	{
		printf("\n %d",c[i]);
	}
		
	}

