#include <stdio.h>
#include <stdlib.h>

int main() {
    int a,b;
    printf("digite dois valores: ");
    scanf("%d %d", &a,&b);
    if (a>b){
        printf("o maior valor e: %d\n", a);
    } 
    else {
        printf("o maior valor e: %d\n", b);
    }

}