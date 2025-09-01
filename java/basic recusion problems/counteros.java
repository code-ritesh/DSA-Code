public class counteros {
    public static void main(String[] args) {
        int a = 1000;
        int ans = count(a);
        System.out.println(ans);

        int b = 0;
        System.out.println(count(b)); 
    }

    static int count(int n) {
        
        if (n == 0) return 1;

        return helper(n, 0);
    }

    static int helper(int n, int count) {
        if (n == 0) return count; 

        if (n % 10 == 0) {
            return helper(n / 10, count + 1);
        }

        return helper(n / 10, count);
    }
}

