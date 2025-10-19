#include <stdio.h>

int main() {
    // short: kieu so nguyen ngan, thuong dung khi chi can luu cac gia tri nho
    short a = 10;
    
    // int: kieu so nguyen thong thuong, duoc su dung pho bien nhat
    int b = 100;
    
    // long: kieu so nguyen dai hon int, luu duoc gia tri lon hon
    long c = 1000L;
    
    // long long: kieu so nguyen rat lon, dung khi can luu cac gia tri rat lon
    long long d = 100000LL;
    
    // unsigned short: kieu so nguyen ngan khong dau (chi luu gia tri duong)
    unsigned short e = 20;
    
    // unsigned int: kieu so nguyen khong dau, chi luu gia tri duong
    unsigned int f = 200;
    
    // unsigned long: kieu so nguyen dai khong dau
    unsigned long g = 2000UL;
    
    // unsigned long long: kieu so nguyen rat lon khong dau
    unsigned long long h = 200000ULL;
    
    // char: kieu ky tu, luu mot ky tu don (co the la chu, so, hoac ki hieu)
    char i = 'A';
    
    // In cac gia tri ra man hinh
    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %hu\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char i = %c\n", i);

    return 0;
}

