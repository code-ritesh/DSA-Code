#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

const int barlength = 50;
const int maxtask = 5;

typedef struct {
    int id;
    int progress;
    int step;
} Task;

void printbar(Task task);
void clearscreen();

int main(int argc, char const *argv[])
{
    Task task[maxtask];
    srand(time(NULL));

    for (int i = 0; i < maxtask; i++)
    {
        task[i].id = i + 1;
        task[i].progress = 0;
        task[i].step = rand() % 10 + 1;
    }
    
    int taskincomplete = 1;

    

    while (taskincomplete)
    {
        taskincomplete = 0 ;
        clearscreen();
        for (int i = 0; i < maxtask; i++)
        {
            task[i].progress += task[i].step;

            if (task[i].progress > 100)
            {
                task[i].progress = 100;
            }
            else if (task[i].progress < 100)
            {
                taskincomplete = 1;
            }
            
            printbar(task[i]);
        }

        sleep(1);
        
    }

    printf("\n All tasks completed");
    return 0;
}

void printbar(Task task)
{
    int barstoshow = task.progress * barlength / 100;

    printf("\nTask %d: [", task.id);
    for (int  i = 0; i < barlength; i++)
    {
        if (i < barstoshow)
        {
            printf("=");
        }
        else
        {
            printf(" ");
        }
    }
    printf("] %d%%", task.progress);
}

void clearscreen()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}


