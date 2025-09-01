public class prime {
    public static void main(String[] args) {
        int n = 12;

        System.out.println(isp(n));
    }

    static boolean isp(int n){
        if(n <= 1) return false;

        for(int i = 2 ;  i * i <= n ; i++){
            if(n % i == 0) return false;
        }

        return true;
    }
}
