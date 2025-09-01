public class set_i_bit {
    public static void main(String[] args) {
        
        int n = 0b10110110;
        int i = 4;         

        int ans = set_bit(n, i);
        
        System.out.println("Original:  " + Integer.toBinaryString(n));
        System.out.println("Modified:  " + Integer.toBinaryString(ans));
        System.out.println("Decimal:   " + ans); 
    }

    
    static int set_bit(int n, int i){
        
        int mask = 1 << (i - 1 );

        
        return n | mask; 
    }
}

