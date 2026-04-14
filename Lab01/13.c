#include <stdio.h>
#include <time.h>

int input;

int main()
{
    time_t now;
    struct tm* localTime;

    time(&now);
    localTime = localtime(&now);
    localTime->tm_hour;

    printf("%02d:%02d:%02d \n", localTime->tm_hour, localTime->tm_min, localTime->tm_sec);

    printf("Seconds since day start: %d sec", localTime->tm_hour * 60 * 60 * 24 
                                           + localTime->tm_min * 60 
                                           + localTime->tm_sec);

    return 0;
}