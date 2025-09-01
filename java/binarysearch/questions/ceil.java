package questions;

class ceil {
    public static void main(String[] args) {
        int[] a = {2,3,5,9,14,16,18};

        int key = 12;

        int ans = ceiling(a, key);

        System.out.println(a[ans]);

        System.out.println(ans);

    }

    static int ceiling(int[] arr , int key){

        int s = 0 ;
        int e = arr.length-1;

        int ans = -1;

        while(s <= e){
            int mid = s + (e-s)/2;

            if(arr[mid] == key) return mid;
            else if(arr[mid] < key) s = mid+1;
            else if( arr[mid] > key){
                ans = mid ;
                e = mid-1;
            }
        }

        return ans;
    }
}
