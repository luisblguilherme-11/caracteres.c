#include <stdio.h>

int main() 
{
    unsigned char elementos[256];
    int i;

    for (i = 0; i < 256; i++) {
        elementos[i] = i;
    }

   
    for (i = 0; i < 256; i++) {
        printf("%d\n", elementos[i]);
    }

    printf("\nFeito por Luís Guilherme ( https://github.com/luisblguilherme-11 ) ");

    return 0;
}
