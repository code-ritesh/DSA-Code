public class noofsetbits {
    public static void main(String[] args) {
        
        int count1= 0 ;
        int n = 21;

        while(n > 0){
            if((n & 1 ) == 1) count1++;

            n = n >> 1;
        }

        System.out.println(count1);

        int x = 21;

        int ans = setbits(x);
        System.out.println(ans);

    }

    static int setbits(int n){
        int count = 0;

        while (n > 0) {
            count++;

            //n -= (n & -n);

            n = n & (n-1);

        }

        return count ;
    }
}
