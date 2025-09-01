public class binaryS {
    public static void main(String[] args) {
        int[] arr = {1,2,5,6,8,9,12};

        int s = 0 ;
        int e = arr.length-1;

        int target = 123;

        int ans = bs(arr, s, e, target);

        System.out.println(ans);
    }

    static int bs(int[] arr , int s , int e , int target){

        // base case 
        if(s >= e) return -1;

        int mid = s + (e-s)/2;

        if(arr[mid] ==  target) return mid;

        else if(arr[mid] < target) return bs(arr , mid + 1 , e , target);

        else return bs(arr , s , mid - 1 , target);
    }
}
