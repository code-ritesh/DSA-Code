import java.util.Scanner;

public class fibo {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);

        int a  = in.nextInt();

        if(a == 0 ){
            System.out.println(a);
        }

        else if(a == 1) System.out.println(a);

        else{
            int x = 0;
        int y = 1;
            for(int i = 2 ;  i <= a ; i++){
                int sum = x + y ;
                x = y;
                y = sum;
            }
    
    
            System.out.println(x);
    
            in.close();
    
        }
        }
}
