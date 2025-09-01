public class gcd_lcm {
    public static void main(String[] args) {
        
        int a=4;
        int b = 16;

        int ans = gcd(a,b);

        System.out.println(ans);
    }

    static int gcd(int a , int b){
        if (b == 0) return a;
    return gcd(b, a % b);
    }
}
