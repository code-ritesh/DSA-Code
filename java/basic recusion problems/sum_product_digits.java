public class sum_product_digits {
    public static void main(String[] args) {
        int a = 1234;

        int sum = sum(a);

        System.out.println(sum);

        int product = p(a);

        System.out.println(product);

        
    }

    static int sum(int n){
        if(n == 0 ) return 0;

        return  (n%10) + sum(n/10);

    }

    static int p(int n){
        //if(n == 1) return 1;

        if(n % 10 == n) return n;

        return (n%10) * p(n/10);
    }
}
