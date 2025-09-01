// // #include <stdio.h>
// // #include <strings.h>


// // int main(){

// // int arr[] ={4,8,3,9,3,2,6,1,0};

// // for(int i = 0;i<9;i++){
// //     for(int j=0;j<9-i;j++){
// //         if(arr[j]>arr[j+1]){
// //             int x = arr[j];
// //             arr[j]=arr[j+1];
// //             arr[j+1]=x;
// //         }
// //     }
// // }

// // for(int i = 0;i<9;i++){
// //     printf("%d ",arr[i]);
// // }

    
// //     return 0;
// // }
// #include <stdio.h>
// #include <strings.h>
// int main(){
//     char str[20],copy[20];
//     gets(str);
//     strcpy(copy,str);
//     strrev(copy);
//     printf("%c %c\n",str[0],copy[0]);
//     printf("%s",copy[20]);
// }

// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int size = 10;
//     int arr[10] = {1,2,3,4,5,6,7,8,9,10};

//     int x = 5;

//     if (x >= size+1)
//     {
//         printf("not possible");
//     }
//     else{
//         for (int  i = x-1; i < size-1; i++)
//         {
//             arr[i] = arr[i+1];
//         }
        
//     }

//     for (int  i = 0; i <size-1; i++)
//     {
//         printf("%d ",arr[i]);
//     }
    
    
//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[50];
//     printf("Enter a string: ");
//     scanf("%s", str);

//     int len = strlen(str);
//     for (int i = 0; i < len / 2; i++) {
//         char temp = str[i];
//         str[i] = str[len - 1 - i];
//         str[len - 1 - i] = temp;
//     }

//     printf("Reversed string: %s\n", str);

//     return 0;
// }
