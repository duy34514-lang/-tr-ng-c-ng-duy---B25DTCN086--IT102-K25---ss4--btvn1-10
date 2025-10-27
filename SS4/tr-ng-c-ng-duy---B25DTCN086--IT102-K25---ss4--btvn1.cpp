#include <stdio.h>
int main (){
	float a ;
	printf (" nhap mot so :");
	scanf ("%f" , &a);
	if (a<0){
		printf (" so %.2f la so am" , a);
		}
		else if (a>0) {
			printf ("so %.2f la so duong" , a);
			}
			else 
		printf ("la so 0");	
	return 0;
	}
