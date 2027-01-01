// (W)hat (T)ime is a simple clock that runs in the terminal, that is all

#include <stdio.h>
#include <time.h>
#include <unistd.h>

int main()
{
    while (1 == 1)
    {
        time_t now = time(NULL);
        struct tm *local_time = localtime(&now);

        char formatted_time[100];
        strftime(formatted_time, sizeof(formatted_time), "%T - %d/%m/%y", local_time);
        printf("%s\n", formatted_time);
        sleep(1);
        printf("\e[1;1H\e[2J");
    }
    return 0;
}