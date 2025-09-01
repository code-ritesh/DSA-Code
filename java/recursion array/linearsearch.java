public class linearsearch {
    public static void main(String[] args) {
        int[] arr = {2,3,6,4,12,8,10};
        int key = 10;

        boolean ans = isfound(arr, key, 0);

        System.out.println(ans);
    }

    static boolean isfound(int[] arr , int key , int i){
        if(i == arr.length ) return false;

        if(arr[i] == key) return true;

        i++;

        return isfound(arr, key , i);
    }
}
