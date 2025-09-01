
import java.util.*;
public class selectionsort {
    public static void main(String[] args) {
        int[] arr = {3,4,2,6,7,0};

        selection_sort(arr);

        System.out.println(Arrays.toString(arr));
    }

    static void selection_sort(int[] arr){

        for(int i = 0 ; i < arr.length  ; i++){
            //find max item and swap it with correct idx

            int last = arr.length - i - 1;

            int mIndex = maxidx(arr , 0 , last);

            swap(arr , mIndex  , last);

        }
    }

    static int maxidx(int [] arr , int start , int last ){
        int mx = start;

        for(int i = start ; i <= last ; i++){
            if( arr[mx] < arr[i]) mx = i;
        }

        return mx;
    }

    static void swap(int[] arr , int first , int second){
        int temp = arr[first];
        arr[first] = arr[second];
        arr[second] = temp;
    }
}
