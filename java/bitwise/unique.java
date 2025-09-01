public class unique {
    public static void main(String[] args) {
        int[] arr = {1,2,3,4,5,6,5,4,3,2,1};

        int ans = uniqueNo(arr);

        System.out.println(ans);
    }

    static int uniqueNo(int[] arr){
        int ans = 0;

        for(int i = 0 ; i < arr.length ; i++){
            ans ^= arr[i];
        }

        return ans;
    }
}
