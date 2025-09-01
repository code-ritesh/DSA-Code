public class sorted {
    public static void main(String[] args) {
        int[] a = {1,2,6,4,5};

        boolean ans = issorted(a, 5, 0);
        System.out.println(ans);

        int[] b = {5,4,7,2,1};

        boolean ans2 = issorted_descending(b, 5, 0);
        System.out.println(ans2);

    
    }

    static boolean issorted(int[] a , int size , int i){

        if(i + 1 >= size) return true;
        
        if( a[i] > a[i+1]) return false;

        i++;

        return issorted(a, size, i);

    }

    static boolean issorted_descending(int[] a , int size , int i){

        if(i + 1 >= size) return true;
        
        if( a[i] < a[i+1]) return false;

        i++;

        return issorted_descending(a, size, i);

    }
}
