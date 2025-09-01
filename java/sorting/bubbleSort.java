

import java.util.Arrays;

class bubbleSort {
    public static void main(String[] args) {
        int[] arr = {3,4,2,6,7,0};

        bubblesORT(arr);

        System.out.println(Arrays.toString(arr));
    }

    static void bubblesORT(int[] arr){

        boolean flag = false;

        //run till n-1 times
        for(int i = 0 ; i < arr.length; i++){

            // for each step max item will come at last respective  index
            for(int j = 1 ; j < arr.length - i  ; j++){
                //swap if item is smaller then prev item
                if(arr[j] < arr[j-1]){
                    int temp = arr[j];
                    arr[j] = arr[j-1];
                    arr[j-1] = temp;
                    flag = true;
                }
            }

            if(flag == false) break;
        }
    }
}
