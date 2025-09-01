public class powerOf2ornot {
    public static void main(String[] args) {
        int a = 7;

        // note fix for n equal to 0

        int b = a-1;

        boolean ans = ( (a & b) == 0 );

        System.out.println(ans);

    }
}
