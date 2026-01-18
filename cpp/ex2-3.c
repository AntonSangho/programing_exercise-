#include <stdio.h>
#include <windows.h>

int main(void)
{
    int scores[] = {72, 85, 90, 58, 77, 92, 64};
    int i;

    for (i=0; i < 7; i++)
    {
        if (scores[i] >= 90)
        {
            printf("%d번째 학생은 A등급입니다.\n", i+1);
        }
        else if (scores[i] >= 80)
        {
            printf("%d번쨰 학생은 B등급입니다.\n", i+1);
        }
        else if (scores[i] >=70)
        {
            printf("%d번째 학생은 C등급입니다.\n", i+1);
        }
        else
        {
            printf("%d번째 학생은 D등급입니다.\n",i+1);
        }
    }
    return 0;
}