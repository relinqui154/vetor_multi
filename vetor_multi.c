#include <stdio.h>

#define POS 10

int main() {

    int num1[POS],num2[POS], num3[POS], multi;

    for(int i = 0; i < POS; i++)
    {
        printf("Insira um valor pro primeiro: \n");
        scanf("%d", &num1[i]);
        printf("Insira um valor pro segundo: \n");
        scanf("%d", &num2[i]);
        multi = num1[i] * num2[i];
        num3[i] = multi;
    }


    printf("Valores multiplacados sao: ");
    for(int i = 0; i < POS; i++)
    {
        printf("%d ", num3[i]);
    }
    return 0;
}



