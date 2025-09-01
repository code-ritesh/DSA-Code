public class product_sum_n1 {
    public static void main(String[] args) {
        
        int fact = factorial(5);
        System.out.println(fact);

        int sum = sum(5);
        System.out.println(sum);
    }

    static int factorial(int n){
        if(n == 1 ) return n;

        return n * factorial(n-1);
    }

    static int sum(int n){
        if(n == 1 ) return n;

        return n + sum(n-1);
    }
}
