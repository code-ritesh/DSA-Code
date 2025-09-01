import java.util.Arrays;

class qa {
    public static void main(String[] args) {
        
        

        int[] arr = {256,4,6,123,12,14};

        // swape(arr , 0 , arr.length-1); reverse of array

        // int m = maxi(arr); maximum number
        // System.out.println(m);

        con(arr , 2 , 5);

        System.out.println(Arrays.toString(arr ));
    }

    static void swape(int[] arr , int i , int j){

        while(i < j){
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }

    static int maxi(int[] arr){
        int mx = arr[0];

        for(int i = 0 ; i < arr.length ; i++){
            if(arr[i] > mx) mx = arr[i];
        }

        return mx;
    }

    static void con(int[]  arr , int i , int j){

        int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
    }
}
