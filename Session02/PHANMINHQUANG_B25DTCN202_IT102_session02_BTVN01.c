#include<stdio.h>

int main (){    // Khai bao va khoi tao cac bien 
	
	float a = 5.5 ;   // bien so thuc , chiem 2 byte

    short b = 6;                      //  so nguyen nho, chiem 2 byte 
    
    int c = 40;                       //  so nguyen thong thuong, chiem 4 byte
    
    long d = 600L;                    //  so nguyen lon hon int,  chiem 4 hoac 8 byte tuy he thong
    
    long long e = 1000LL;             //  so nguyen rat lon, thuong chiem 8 byte
    
    unsigned short g = 60;             //  so nguyen duong nho , chiem 2 byte
    
    unsigned int h = 70;              //  so nguyen duong thong thuong, chiem 4 byte
    
    unsigned long i = 800UL;          //  so nguyen duong lon hon unsigned int , chiem 4 - 8 byte
    
    unsigned long long k = 900ULL;   //  so nguyen duong rat lon,  chiem 8 byte
    
    char m = 'A';                      //  ky tu, thuong chiem 1 byte (co the la ky tu hoac so nho)
    

    // In ra gia tri cua cac bien
    printf("float: %f",a ) ;
    
    printf("short : %d\n", b) ;
    
    printf("int : %d\n", c);
    
    printf("long : %ld\n", d);
    
    printf("long long : %lld\n", e);
    
    printf("unsigned short : %hu\n", g);
    
    printf("unsigned int : %u\n", h);
    
    printf("unsigned long : %lu\n", i);
    
    printf("unsigned long long : %llu\n", k);
    
    printf("char : %c\n", m);

    return 0;
}
