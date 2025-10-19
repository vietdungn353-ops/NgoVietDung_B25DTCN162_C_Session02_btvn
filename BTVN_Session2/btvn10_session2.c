#include <stdio.h>
#include <math.h>  

int main() {
    int a = 3, b = 4, c = 2;  // Khai bao va khoi tao 3 bien so nguyen
    
    // Tinh gia tri bieu thuc S
    float S = sqrt(pow(a, 2) + pow(b, 2)) / (c + 1)
             + (a * b) / c
             - sqrt(fabs(a - b) + pow(c, 2));
             
    // In ket qua ra man hinh
    printf("Gia tri cua S = %f\n", S);
    
    return 0;
}

