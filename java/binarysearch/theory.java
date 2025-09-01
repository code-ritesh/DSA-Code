class theory {
    public static void main(String[] args) {
        int[] arr = {1,3,5,8,10,12};

        int key = 8;

        int ans = bin(arr, key);

        System.out.println(ans);
    }

    static int bin(int[] arr , int key){
        int s =  0;
        int e = arr.length - 1;

        while(s <= e){
            int m = s + (e-s)/2;

            if(arr[m] < key) s = m + 1;
            else if( arr[m] > key) e = m - 1;
            else return m;
        }

        return -1;
    }
}