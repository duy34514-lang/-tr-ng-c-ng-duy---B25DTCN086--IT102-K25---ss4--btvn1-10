#include <stdio.h>
int main (){
	int a , b , c;
	printf (" nhap a :");
	scanf ("%d" , &a);
	printf (" nhap b :");
	scanf ("%d" , &b);
	printf (" nhap c :");
	scanf ("%d" , &c);
	if ( a+b > c || a+c > b || b+c > a ){
		printf (" %d %d %d tao thanh 1 tam giac" , a , b , c);
		} else {
			printf (" %d, %d, %d, khong tao thanh 1 tam giac" , a , b , c);
			}
	return 0;
	}

