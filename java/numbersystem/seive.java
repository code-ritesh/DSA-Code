//import java.util.Arrays;

public class seive {
    public static void main(String[] args) {
        int n = 40;
        
        // logic if we marked all of number true
        // boolean[] prime = new boolean[n + 1];
        // Arrays.fill(prime, true);
        // prime[0] = false;
        // prime[1] = false;

        // isprime(n, prime);

        // logic if we marked all of them is false
        boolean[] prime = new boolean[n + 1];
        isprime_2(n, prime);

    }

    static void isprime(int n, boolean[] prime) {

        for (int i = 2; i * i <= n; i++) {
            if (prime[i]) {
                for (int j = i * 2; j <= n; j += i) {
                    prime[j] = false;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            if (prime[i])
                System.out.print(i + " ");
        }
    }

    static void isprime_2(int n, boolean[] prime) {

        for (int i = 2; i * i <= n; i++) {
            if (prime[i] == false) {
                for (int j = i * i; j < n; j += i) {
                    prime[j] = true;
                }
            }
        }

        for (int i = 2; i < n; i++) {
            if (prime[i] == false)
                System.out.print(i + " ");
        }
    }
}
