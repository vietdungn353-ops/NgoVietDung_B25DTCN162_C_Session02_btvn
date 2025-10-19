#include<stdio.h>
int main(){
	int number = 12345 ;
	int hangChucNghin = number / 10000 ;
	int hangNghin = ((number/1000)%10) ;
	int hangTram = ((number/100)%10) ;
	int hangChuc = ((number/10)%10) ;
	int hangDonVi = (number%10) ;
	int A = hangChucNghin + hangNghin + hangTram + hangChuc + hangDonVi ;
	printf("hangChucNghin =%d\n", hangChucNghin) ;
	printf("hangNghin = %d\n",  hangNghin) ;
	printf("hangTram = %d\n", hangTram) ;
	printf("hangChuc = %d\n", hangChuc) ;
	printf("hangDonVi = %d\n" , hangDonVi) ;
	printf("A = hangChucNghin + hangNghin + hangTram + hangChuc + hangDonVi , A = %d", A) ;
return 0 ;
}
	
