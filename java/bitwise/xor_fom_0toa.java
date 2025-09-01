public class xor_fom_0toa {
    public static void main(String[] args) {
        
        int a = 2;

        int ans = 0;

        for(int i = 0 ; i <= a ; i++){
            ans ^= i;
        }

        // if(a % 4 == 0) return a;
        // if(a % 4 == 1) return 1;
        // if(a % 4 == 2) return a + 1;

        //  return 0;

        System.out.println(ans);
    }
}
