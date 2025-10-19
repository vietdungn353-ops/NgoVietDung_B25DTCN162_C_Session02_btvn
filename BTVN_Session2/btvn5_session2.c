#include<stdio.h>
int main(){
	int a = 2;
	int b = 7;
	float c = 3.2;
	float tongThuc  = a + b + c;
	int tongNguyen  = a + b + (int)c;
    printf("a = %d, b = %d, c = %.1f\n", a, b, c);
    printf("Tong 3 so (kieu float) = %.2f\n", tongThuc);
    printf("Tong phan nguyen cua 3 so (kieu int) = %d\n", tongNguyen);
    return 0;
}

















