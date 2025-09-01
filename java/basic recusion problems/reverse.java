public class reverse {
    public static void main(String[] args) {
        int n = 1825;
        rev(n);
        System.out.println();

        rev2(n);
        System.out.println(sum);

        


    }

    static void rev(int n){
        // if(n % 10== n){
        //     System.out.print(n);
        //     return;
        // }

        if(n % 10 == 0) return ;

        System.out.print(n % 10);

        n/=10;

        rev(n);
    }

    static int sum  = 0;
    public static void rev2(int n){

        if(n  == 0) return ;
        
        int rem = n % 10;

        sum = sum * 10 + rem;

        rev2(n/10);

    }

    static int rev3(int n) {
        // sometimes you might need some additional variables in the argument
        // in that case, make another function
        int digits = (int)(Math.log10(n)) + 1;
        return helper(n, digits);
    }

    private static int helper(int n, int digits) {
        if (n%10 == n) {
            return n;
        }
        int rem = n % 10;
        return rem * (int)(Math.pow(10, digits-1)) + helper(n/10, digits-1);
    }


}
