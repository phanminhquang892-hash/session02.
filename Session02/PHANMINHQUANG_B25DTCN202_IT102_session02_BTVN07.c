#include<stdio.h>

int main (){
	
	int number = 12345;
	
	int a,b,c,d,e;
	
	a = (number % 10) ;
	
	b= (number % 10) % 10 ;
	
	c = (number % 10) % 10 ;
	
	d = ( number /1000) % 10 ;
	
	e = (number % 10) % 10 ; 
	
	int sum = a + b + c + d + e ;
	
	printf("tong chu so con lai: %d",sum);
	
	return 0;
		
}
	

    


