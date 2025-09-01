import java.util.Scanner;

public class cal {
    public static void main(String[] args) {
        
        boolean flag = true;
        Scanner w = new Scanner(System.in);

        do{

            System.out.println("choose option");
            char x = w.next().trim().charAt(0);

            if(x == '+'){
                int a = w.nextInt();
                int b = w.nextInt();

                System.out.println("add is " + (a+b));
            }

            else if(x == '-'){
                int a = w.nextInt();
                int b = w.nextInt();

                System.out.println("diff is " + (a-b));
            }

            else if(x == '*'){
                int a = w.nextInt();
                int b = w.nextInt();

                System.out.println("product is " + (a*b));
            }

            else if(x == '/'){
                int a = w.nextInt();
                int b = w.nextInt();

                System.out.println(" reminder is " + (a/b));
            }

            else if(x == '%'){
                int a = w.nextInt();
                int b = w.nextInt();

                System.out.println("modulo is " + (a%b));
            }

            else{
                System.out.println("invalid function");
            }

            System.out.println("to continue choose y or Y and to exit click x and X ");
            char v = w.next().trim().charAt(0);

            if(v == 'y' || v == 'Y') flag = true;
            else if(v == 'x' || v == 'X') flag = false;
            else{
                System.out.println("invalid option choose correct one :");
            }

        }while(flag);


        w.close();
    }
}
