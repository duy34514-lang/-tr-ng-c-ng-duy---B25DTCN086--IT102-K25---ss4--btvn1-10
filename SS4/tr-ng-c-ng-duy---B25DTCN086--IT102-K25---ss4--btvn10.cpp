#include <stdio.h>
int main (){
	int a , b , c ,  max , medium , min ;
	printf(" nhap ba so cach nhau boi dau cach :");
	scanf ("%d %d %d" ,&a,&b,&c);
	if ( a>b && a>c && b>c ){
		max = a;
		medium = b;
		min = c;
		} else if ( a>b && a>c && c>b ){
			max = a;
	     	medium = c;
		    min = b;
			} else if ( b>a && b>c && a>c ){
			    max = b;
	     	    medium = a;
		        min = c;
			} else if ( b>a && b>c && c>a ){
			    max = b;
	     	    medium = c;
		        min = a;
			} else if ( c>a && c>b && a>b ){
			    max = c;
	     	    medium = a;
		        min = b;
			} else{
			    max = c;
	     	    medium = b;
		        min = a;
			}
	printf (" so be dan %d %d %d" , max , medium , min);
	return 0;
	}
