import java.util.Arrays;

public class mergesort {
    public static void main(String[] args) {
        
        int[] arr = {2,4,6,3,1,9};

        int[] ans = mergeSort(arr);

        for(int i = 0 ; i < arr.length ; i++){
            System.out.print(ans[i] + " ");
        }
    }

    static int[] mergeSort(int []arr){

        if(arr.length == 1) return arr;

        int mid = arr.length / 2;

        int[] left = mergeSort( Arrays.copyOfRange(arr, 0, mid));

        int[] right = mergeSort( Arrays.copyOfRange(arr, mid, arr.length));

        return merge(left , right);
    }

    private static int[] merge(int[] left , int[] right){
        int[] mix = new int[left.length + right.length];

        int i = 0 , j = 0 , k = 0;

        while(i < left.length && j < right.length){

            if(left[i] < right[j]){
                mix[k++] = left[i++];
            }

            else{
                mix[k++] = right[j++];
            }
        }

        while(i < left.length){
            mix[k++] = left[i++];
        }

        while(j < right.length){
            mix[k++] = right[j++];
        }

        return mix;

    }
}
