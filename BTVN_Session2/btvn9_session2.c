#include<stdio.h>
#include<math.h>
int main(){
	float a = 1 , b = 2 , c = 3 ;
	float result = pow(a, 3) + pow(b, 2) + sqrt(a + b + c) + 2*c ;
	printf(" result = %f", result ) ;
    return 0 ;
}
