public class palindrome {
    public static void main(String[] args) {
        int n = 12;

        System.out.println(countdigits(n));
    }

    static int countdigits(int n){
        if(n == 0) return 0;

        return 1 + countdigits(n/10);
    }
}
