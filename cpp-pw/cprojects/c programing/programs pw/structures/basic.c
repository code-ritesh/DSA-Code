// // #include <stdio.h>
// // #include <string.h>

// // struct  books 
// // {
// //     char bookname[50];
// //     int price;
// //     int nopages;
// // };

// // int main(){

// //     struct books b1 = {
// //         "english" , 400 , 250
// //     };

// //     struct books b2 = {
// //         "maths " , 600 , 750
// //     };

// //     printf("%s %d %d\n", b1.bookname , b1.price, b1.nopages);

// //     printf("%s %d %d", b2.bookname , b2.price, b2.nopages);
// //     return 0;
// // }


// // person salary age 

// #include <stdio.h>
// #include <string.h>

// struct person{
//     char name[100];
//     int age ;
//     int salary ;
// };

// int main()
// {
//     struct person p1 ={ "ram" , 25 , 15000};
//     struct person p2 ={ "jai" , 35 , 18000};


//     printf("%s %d %d",p1.name,p1.age,p1.salary);
//     return 0;
// }


// array of structures 


// #include <stdio.h>
// #include <string.h>

// typedef  struct person{
//     char name[100];
//     int age ;
//     int salary ;
// }  pokemon ;

// int main()
// {
//     pokemon p1 ={ "ram" , 25 , 15000};
//     pokemon p2 ={ "jai" , 35 , 18000};


//     printf("%s %d %d",p1.name,p1.age,p1.salary);
//     return 0;
// }

//cricket question
#include <stdio.h>
#include <string.h>

typedef struct ar {
    char name[100];
    int age;
    int bat;
    int ball;
} cricket;

int main() {
    struct cricket[4]; // Declare an array of 4 structs

    for (int i = 0; i < 4; i++) {
        printf("Enter name of cricketer: ");
        scanf("%s", arr[i].name);
        printf("Enter age of cricketer: ");
        scanf("%d", arr[i].age);
        printf("Enter number of times cricketer has batted: ");
        scanf("%d", arr[i].bat);
        printf("Enter number of times cricketer has bowled: ");
        scanf("%d", arr[i].ball);
    }

    for (int i = 0; i < 4; i++) {
        printf("\nName: %s\n", arr[i].name);
        printf("Age: %d\n", arr[i].age);
        printf("Bats: %d\n", arr[i].bat);
        printf("Balls: %d\n", arr[i].ball);
    }

    return 0;
}


// copy one variab;e to another 

// #include <stdio.h>
// #include <string.h>

// struct person{
//     char name[100];
//     int age ;
//     int salary ;
// };

// int main()
// {
//     struct person p1 ={ "ram" , 25 , 15000};
    

//     struct person p2 = p1 ;

//     printf("%d",p1.age);


    
//     return 0;
// }

// //date question equal or not

// #include <stdio.h>
// #include <string.h>
// #include <stdbool.h>

// typedef struct datequestion{
//     int month;
//     int day;
//     int year;
// } date ;

// date a , b ;

// int main()
// {
//     date a = { 6 ,24,2024};
//     date b = {6,24,2024};

//     // date b = {  "August" , 24 , 2029};

// bool flag = true;
//     if (a.day != b.day)
//     {
//         flag = false;
//     }
//     if (a.month != b.month)
//     {
//         flag = false;
//     }
//     if (a.year != b.year)
//     {
//         flag = false;
//     }
    

//     if (flag == true)
//     {
//         printf("equal");
//     }
//     else{
//          printf("not equal");
//     }
    
    

//     return 0;
// }


// // nested structures


// #include <stdio.h>
// #include <string.h>
// #include <stdbool.h>

// int main()
// {
//     typedef struct  pokemon
//     {
//         char tier[50];
//         int attack ;
//         int def ; 
//         char name[50];
//     } poke;

//     poke pika  ;

//     pika.attack = 70;
//     pika.def = 40;
//     pika.tier = 'a';

//     strcpy( pika.name , "Pikachu");

//     typedef struct  legenderypoke
//     {
//         poke normal ;
//         int specialability;
//     } lpoke;

//     lpoke meu ;

//     meu.specialability = 80 ;
//     meu.normal.attack = 44;
//     meu.normal.def = 32;
//     meu.normal.tier = 'b';

//     strcpy(meu.normal.name , "Meowto");
    
    
    
//     return 0;
// }