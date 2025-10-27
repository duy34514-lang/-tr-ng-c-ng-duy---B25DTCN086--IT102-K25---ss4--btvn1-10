#include <stdio.h>
int main (){
	int a ;
	printf ( " nhap so dien ban tieu thu :");
	scanf ("%d" , &a);
	if ( a>=0 && a<50 ){
		float b = a*10 ;
		printf (" tien dien cua ban la %.3f vnd \n" , b);
	    } else if ( a>=50 && a<100) {
		float c = a*15 ;
		printf (" tien dien cua ban la %.3f vnd \n" , c);
		} else if ( a>=100 && a<150) {
		    float d = a*20 ;
		    printf (" tien dien cua ban la %.3 vndf \n" , d);
		} else if ( a>=150 && a<200) {
		    float e = a*25 ;
		    printf (" tien dien cua ban la %.3f vnd \n" , e);
		} else if ( a>=200 ) {
		    float f = a*30 ;
		    printf (" tien dien cua ban la %.3f vnd \n" , f);
		} else {
			printf (" nhap sai dinh dang") ;
			}
	printf (" an lam hoc nhieu :)))\n");
	return 0;
	}
