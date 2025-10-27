#include <stdio.h>
int main (){
	int a ;
	printf ("nhap 1 so bat ki : ");
	scanf ("%d" ,  &a);

	if ( a%3==0 && a%5==0 ){
		printf (" %d chia het cho 3 & 5",a);
	} else if ( a%3==0 ){
		printf (" so %d chia het cho 3" ,a);
	} else if ( a%5==0 ){
		printf (" so %d chia het cho 5" ,a );
	} else 
	printf (" %d khong chia het cho 3 & 5" , a);
	
	return 0;
}
