#include <stdio.h>
int main() {
    int n,dao = 0,so_du;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    while (n != 0) {
        so_du = n % 10;        
        dao = dao * 10 + so_du; 
        n /= 10;             // B 
    }

    printf("So dao nguoc la:%d\n", dao);

    return 0;
}

