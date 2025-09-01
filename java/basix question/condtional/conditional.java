import java.util.Scanner;

public class conditional {
    public static void main(String[] args) {
        
        // for(int i = 0 ; i < 5 ; i++){
        //     System.out.println(i+1);
        // }

        Scanner in = new Scanner(System.in);

        int a  = in.nextInt();
        int b = in.nextInt();
        int c = in.nextInt();

        if(a > b){
            if(a > c) System.out.println("a is largest " + a);

            else{
                System.out.println("c is largest " + c);
            }
        }

        else{
            if(b > c) System.out.println("b is largest " + b);
            else System.out.println("c is largest " + c);
        }

        in.close();
    }
}
