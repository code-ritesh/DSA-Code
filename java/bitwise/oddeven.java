public class oddeven {
    public static void main(String[] args) {
        
        int n = 4;

        // last digit is least signifiacant digit

        evenodd(n);
    }

    static void evenodd(int n){
        
        if( (n & 1) == 1){
            System.out.println("odd number");
            
        }

        else System.out.println("even number");
    }
}
