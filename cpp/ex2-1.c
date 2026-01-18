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
        sum += scores[i];
    }
    avg = (double) sum / 7;
    printf("%.2f\n",avg);

    return 0;
}