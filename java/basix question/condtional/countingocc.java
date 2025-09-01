public class countingocc {
    public static void main(String[] args) {
        
        int a = 12345432;
        int key = 4;

        int c = 0;

        while(a != 0){
            int ln = a % 10;

            if(ln == key) c++;

            a/=10;
        }

        System.out.println(c);
    }
}
