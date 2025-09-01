import java.util.Arrays;
import java.util.Scanner;

class multidimensional {
    public static void main(String[] args) {

        Scanner input = new Scanner(System.in);
        
        // delare 
        int[][] arr = new int[3][3];

        // input 
        for(int i = 0 ; i < arr.length ; i++){
            for(int j = 0 ; j < arr[i].length ; j++){
                arr[i][j] = input.nextInt();
            }
        }

        //output
        // for(int i = 0 ; i < arr.length ; i++){
        //     for(int j = 0 ; j < arr[i].length ; j++){
        //         System.out.print(arr[i][j] + " ");
        //     }

        //     System.out.println();
        // }

        
        // for(int i = 0 ; i < arr.length ; i++){
        //     System.out.println(Arrays.toString(arr[i]));
        // }


        for (int[] a : arr) {
            System.out.println(Arrays.toString(a));
        }




        input.close();
    }
}
