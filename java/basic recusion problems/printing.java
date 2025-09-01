public class printing {
    public static void main(String[] args) {
        
        //nto1(5);
        //one_to_n(5);

        both(5);
    }

    static void  nto1(int n){
        if(n == 1){
            System.out.println(n);
            return ;
        }

        System.out.println(n);
        n--;

        nto1(n);
    }

    static void one_to_n(int n){
        if( n == 1){
            System.out.println(n);
            return ;
        }

        one_to_n(n - 1);

        System.out.println(n);
    }

    static void both(int n){
        if( n == 1){
            System.out.println(n);
            return ;
        }

        System.out.println(n);
        both(n - 1);
        System.out.println(n);
    }
}
