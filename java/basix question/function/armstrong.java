import java.util.Scanner;

class armstrong {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);

        int a = input.nextInt();

        if( isarmstrong(a) ) System.out.println(a + " is a armstrong number ");
        else System.out.println(a + " is not  a armstrong number ");

        input.close();
    }

    static int count(int n){
        int c = 0 ;
        while(n != 0){
            c++;
            n /= 10;
        }
        return c;
    }

    static boolean isarmstrong(int n){
        int o = n;
        int sum = 0 ;

        int c = count(n);

        while(n != 0){
            int ln = n % 10;
            sum += Math.pow(ln ,c );
            n /= 10;
        }

        if(sum == o) return true;
        return false;
    }
}
