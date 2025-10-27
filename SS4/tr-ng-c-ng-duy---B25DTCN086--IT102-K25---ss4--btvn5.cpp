#include <stdio.h>
int main (){
	int a ;
	printf ( " nhap so dien ban tieu thu :");
	scanf ("%d" , &a);
	if ( a>=0 && a<50 ){
	
		printf (" tien dien cua ban la 10k vnd \n");
	    } else if ( a>=50 && a<100) {
	
		printf (" tien dien cua ban la 15k vnd \n");
		} else if ( a>=100 && a<150) {
		   
		    printf (" tien dien cua ban 20k vndf \n");
		} else if ( a>=150 && a<200) {
		    printf (" tien dien cua ban la 25k vnd \n");
		} else if ( a>=200 ) {
		    
		    printf (" tien dien cua ban la 30k vnd \n");
		} else {
			printf (" nhap sai dinh dang") ;
			}
	printf (" an lam hoc nhieu :)))\n");
	return 0;
	}
