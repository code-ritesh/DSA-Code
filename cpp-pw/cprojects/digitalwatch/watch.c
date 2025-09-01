#include <stdio.h>
#include <time.h>
#include <unistd.h>
#include <stdlib.h>

int formattime();
void filltime(char[], int);
void filldate(char[]);
void clearscreen();

int main(int argc, char const *argv[])
{
    char time[50], date[50];
    
    int format = formattime();

    while(1){

    filltime(time, format);
    filldate(date);
    clearscreen();

    printf("Current time: %s\n", time);
    printf("Current date: %s\n", date);
    sleep(1);
    }

    return 0;
}

void clearscreen(){
    #ifdef _WIN32
    system("cls");
    #else
    system("clear");
    #endif
}
void filldate(char buffer[])
{
    time_t rawtime;
    struct tm *currenttime;

    time(&rawtime);
    currenttime = localtime(&rawtime);
    strftime(buffer, 50, "%A %B %d %Y", currenttime);
}

void filltime(char buffer[], int format)
{
    time_t rawtime;
    struct tm *currenttime;

    time(&rawtime);
    currenttime = localtime(&rawtime);

    if (format == 1)
    {
        strftime(buffer, 50, "%H:%M:%S", currenttime);
    }
    else
    {
        strftime(buffer, 50, "%I:%M:%S %p", currenttime);
    }
}

int formattime()
{
    int n;
    printf("\nEnter the time format:\n");
    printf("1. 24 Hour Format\n");
    printf("2. 12 Hour Format (default)\n");
    printf("Make choice(1/2): ");
    scanf("%d", &n);
    return n;
}
