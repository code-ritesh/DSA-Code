import java.util.Scanner;

public class reverse {
    public static void main(String[] args) {
        
        Scanner input = new Scanner(System.in);

        int a = input.nextInt();

        int rev = 0;

        while(a !=0){
            int ln = a % 10;
            rev = (rev * 10) + ln;
            a /= 10;
        }

        System.out.println(rev);

        input.close();
    }
}
