public class squareroot {
    public static void main(String[] args) {
        int n= 40;
        int p = 3;

        double ans = sq(n,p);

        double ans2 = sqrt2(40);

        System.out.println(ans);
        System.out.println(ans2);
    }

    static double sq(int n , int p){
        double ans  = 0.0;

        int s = 0 ; int e = n;

        while(s <= e ){
            int mid = s + (e-s) / 2;

            int sq = mid * mid;

            if(sq == n) return mid;

            else if( sq < n){
                ans = mid;
                s = mid + 1;
            }

            else if(sq > n) e = mid - 1;

            
        }

        double inc = 0.1;

        for(int i = 0 ; i < p ; i++){
            while( ans * ans <= n){
                ans += inc;
            }

            ans -= inc;
            inc /= 10;
        }

        return ans;
    }

    static double sqrt2(int n){
        // newton remspom method

        double x = n ;

        double ans;

        while(true){
            ans =  0.5 * (x + (n/x));

            if(Math.abs(x - ans) < 0.5 ) break;

            //1e-6 for precision we can take 1 also 

            x = ans;
        }

        return ans;
    }
}
