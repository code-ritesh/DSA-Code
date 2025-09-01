
import java.util.Arrays;
import java.util.Scanner;

class implementation {
    public static void main(String[] args) {
        
        Scanner in = new Scanner(System.in);

        // declare arr
        int[] arr = new int[6]; //dynamic

        // int[] arr = {1,2,3,45,6}; // static

        // input output for loop

        for(int i = 0 ; i  < arr.length ; i++){
            arr[i] = in.nextInt();
        }

        // for(int i = 0 ; i  < arr.length ; i++){
        //     System.out.println(arr[i] + " ");
        // }

        // for (int i : arr) {
        //     System.out.print(i + " ");
        // }

        System.out.println(Arrays.toString(arr));



        in.close();
    }
}
