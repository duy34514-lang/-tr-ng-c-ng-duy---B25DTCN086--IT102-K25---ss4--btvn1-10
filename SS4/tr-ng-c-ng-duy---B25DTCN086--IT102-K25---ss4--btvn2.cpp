#include <stdio.h>
int main (){
	int a ;
	printf ("nhap mot so : ");
	scanf ("%d" , &a);
	float b = a % 2 ;
	if (a == 0){
		printf (" a la so 0");
		} else if ( b == 0){
			printf (" so %d la so chan " , a);
			} else {
				printf (" %d là so le" , a);
				}
	return 0;

}
