import java.util.Arrays;

class cyclicsorting {
    public static void main(String[] args) {
        int[] arr = {3,2,4,5,1,6};

        cyclic(arr);

        System.out.println(Arrays.toString(arr));
    }

    static void cyclic(int[] arr){
        int i = 0 ;

        while(i < arr.length){
            int correctidx = arr[i] - 1;

            if( arr[correctidx] != arr[i]){
                swap(arr , i , correctidx);
            }

            else i++;
        }
    }

    static void swap(int[] arr , int first , int second){
        int temp = arr[first];
        arr[first] = arr[second];
        arr[second] = temp;
    }
}