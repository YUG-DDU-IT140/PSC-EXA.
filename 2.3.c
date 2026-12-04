// YUG IT140

#include <stdio.h>

int main()
{
    int H, M, S; // H - Hours, M - Minutes, S - Seconds
    int TS;      // TS - Total Seconds

    printf("Enter amount of seconds: ");
    scanf("%d", &TS);

    H = TS / 3600;
    TS = TS % 3600;
    M = TS / 60;
    TS = TS % 60;
    S = TS;

    printf("Hours: %d\nMinutes: %d\nSeconds: %d", H, M, S);

    return 0;
}
