#include<stdio.h>

int main (){
	
	int number = 12345;
	
    int a ,b,c,d,e;
    
    a = number % 10 ;
    
    b = ( number / 10) % 10 ;
    
    c = ( number / 100) % 10 ;
    
    d = (number / 1000) % 10 ;
    
    e = ( number / 10000) % 10 ;
    
    int result = a * 10000 + b * 1000 + c*100 + d * 10 +e * 1;
    
    printf("so dao nguoc la: %d", result) ;

    return 0;
}
