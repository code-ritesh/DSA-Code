public class revbin {
    public static void main(String[] args) {
        int[] arr = {12,10 , 5 , 4 , 3, 2 ,1};
        int key  = 50;

        int ans = revB(arr, key);

        System.out.println(ans);
     }

    static int  revB(int[] arr , int key){
        int s = 0;
        int e = arr.length - 1;

        while(s < e){

            int mid = s + (e-s)/2;

            if(arr[mid] < key) e = mid-1;
            else if( arr[mid] > key) s = mid + 1;
            else return mid;


        }

        return -1;
    }
}
