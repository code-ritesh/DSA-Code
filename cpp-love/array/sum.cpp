#include <iostream>
using namespace std;

int main() {
    int arr[3][3] = {{1,2,3} , { 4,5,6} , { 7,8,9}};

    int sumr = 0 , sumc= 0 ;

    for(int i = 0 ; i < 3 ; i++){
        sumr = 0 ;
        sumc = 0 ;
        for (int j = 0; j < 3; j++)
        {
            sumr += arr[i][j];
            sumc += arr[j][i];
        }

        cout<<" row sum"<<"  "<<sumr<<endl;
        printf("column sum : %d\n",sumc);
        
    }

    return 0;
}