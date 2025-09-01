public class rangeXOR {
    public static void main(String[] args) {
        
        int a = 3;
        int b = 9;

        int finalans= xor(b) ^ xor(a-1);

        //b it gives from 0 to b
        // a-1 duplicates needs to delete in range (a,b)

        System.out.println(finalans);


    }

    static int xor(int a){

        // int ans = 0 ; //give tle for large numbers
        // for(int i = 0 ; i <= a ; i++){
        //     ans ^= i;
        // }
        // return ans;

        if(a % 4 == 0) return a;
        if(a % 4 == 1) return 1;
        if(a % 4 == 2) return a + 1;

         return 0;


    }

    
}
