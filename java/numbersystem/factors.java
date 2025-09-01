public class factors {
    public static void main(String[] args) {
        factors_optimised(36);
    }

    static void factors_optimised(int n) {
        // Time Complexity: O(sqrt(n))
    
        for (int i = 1; i * i <= n; i++) {  // Avoid floating-point operations
            if (n % i == 0) {
                if (i == n / i) 
                    System.out.print(i + " ");  // Perfect square case
                else 
                    System.out.print(i + " " + (n / i) + " ");
            }
        }
    }
    
}
