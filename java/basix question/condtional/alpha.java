import java.util.Scanner;

public class alpha {
    public static void main(String[] args) {
        
        Scanner input = new Scanner(System.in);

        char x = input.next().trim().charAt(0);

        if(x >= 65 && x <= 90) System.out.println("upper case");

        else if( x >= 97 && x <= 122) System.out.println("lower case");

        else System.out.println("not a alphabet");

        input.close();
    }
}
