#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(int argc, char const *argv[])
{
    int randomno , guess;
    int noofguess = 0;
    srand(time(NULL));
    printf("Welcome to the Number Guessing Game\n");
    randomno = rand() % 100 + 1; //Generating between 0 to 100

    do
    {
        printf("Enter your guess between 1 to 100 :");
        scanf("%d",&guess);
        noofguess++;

        

        if( guess < randomno){
            printf("Guess larger number\n");
        }
        else if (guess > randomno)
        {
            printf("Guess smaller number\n");
        }
        else{
            printf("You have guessed the number in %d attempt\n",noofguess);
        }
        
    } while (guess != randomno);


    printf("Thanks for playing\n");
    printf("Developed by Ritesh Kumar");
    

    return 0;
}
