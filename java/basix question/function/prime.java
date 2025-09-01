import java.util.Scanner;

class prime {
    public static void main(String[] args) {
        
        Scanner input = new Scanner(System.in);

        int a = input.nextInt();

        if(a == 1) System.out.println("not a prime");

        else{

            boolean flag = true;

        for(int i = 2 ; i < a ; i++){
                if(a % i == 0){
                    System.out.println(a + " is not prime");
                    flag = false;
                    break;
                }
            }

            if(flag == true) System.out.println(a + " is a prime ");
        }

        input.close();
    }
}
