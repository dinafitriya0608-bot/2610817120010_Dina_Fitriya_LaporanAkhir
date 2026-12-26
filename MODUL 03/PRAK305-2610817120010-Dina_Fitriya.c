#include <stdio.h>

int main() {
    long total;
    scanf("%ld", &total);

    long Day = total / 86400;
    long Remaining = total % 86400;
    long Hour = Remaining / 3600;
    long Minute = (Remaining % 3600) / 60;
    long Second = Remaining % 60;

    if (Day > 0)
        printf("%ld Hari %02ld:%02ld:%02ld\n", Day, Hour, Minute, Second);
    else
        printf("%02ld:%02ld:%02ld\n", Hour, Minute, Second);

    return 0;
}