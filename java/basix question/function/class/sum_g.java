import java.util.Scanner;

class sum_g {
    public static void main(String[] args) {
        sum();
        greet();
        sum();
        greet();
    }

    static void sum(){
        Scanner input = new Scanner(System.in);
        int a = input.nextInt();
        int b = input.nextInt();

        System.out.println("sum is "+ (a + b));
        
        //if we use input close ot will throw scanner closed error
        input.close();
    }

    static void greet(){
        System.out.println("hello world");
    }
}
