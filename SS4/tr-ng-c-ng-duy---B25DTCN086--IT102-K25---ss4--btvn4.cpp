#include <stdio.h>
int main (){ 
	int a ;
	printf (" nhap thang :");
	scanf ("%d" , &a);
	if ( a== 1 || a== 3 || a== 5 || a== 7 || a== 8 || a== 10 || a== 12) {
		printf (" thang %d co 31 ngay" , a);
		} else if ( a== 4 || a== 6 || a== 9 || a== 11 ) {
			printf (" thang %d co 30 ngay " , a);
			} else if ( a==2 ) {
				printf (" thang %d co 28 hoac 29 ngay");
				} else 
				printf (" may bi mu chu a");
	return 0;
	}
