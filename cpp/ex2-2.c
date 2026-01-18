#include <stdio.h>
#include <windows.h>

int main(void)
{
    int scores[] = {72, 85, 90, 58, 77, 92, 64};
    int sum = 0;
    int i;
    double avg;

    for (i=0; i < 7; i++)
    {
        if (scores[i] >= 80)
        {
            printf("80점 이상 : %d점\n",scores[i]);
        }
    }
    return 0;
}