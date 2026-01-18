#include <stdio.h>
#include <windows.h>

int main(void)
{
    SetConsoleOutputCP(65001);
    // 두개의 숫자를 입력 받는다. 
    int num1; 
    int num2;

    printf("두 숫자를 입력:\n");
    printf("첫번째 숫자:");
    scanf("%d", &num1);
    printf("두번째 숫자:");
    scanf("%d", &num2);

    //printf("num1에 입력된 값 : %d\n", num1);
    //printf("num2에 입력된 값 : %d\n", num2);

    printf("결과:");
    if (num1 < num2)
    {
        printf("%d < %d", num1, num2);
    }
    else if (num1 > num2) 
    {
        printf("%d > %d", num1, num2);
    }
    else if (num1 = num2)
    {
        printf("%d = %d", num1, num2);
    }
    return 0;
}
 