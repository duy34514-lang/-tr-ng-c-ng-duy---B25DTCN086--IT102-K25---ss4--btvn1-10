#include <stdio.h>
int main (){ 
	int a , b ;
	float c ;
	printf (" nhap thang :\n nam :\n");
	scanf ("%d" , &a) ;
	scanf ("%f" , &c) ;
	if ( a==2 ){
		b = ( a%4 ==0 && a%100!=0 ) ? 28 : 29 ;
	    } else if ( a== 1 || a== 3 || a== 5 || a== 7 || a== 8 || a== 10 || a== 12) {
		b = 31 ;
		} else if ( a== 4 || a== 6 || a== 9 || a== 11 ) {
			b = 30 ;
				} else {
				printf (" may bi mu chu a");
				}
	printf ( " thang %d , co %d ngay , nam: %.0f" , a , b , c);
	return 0;
	}
