public class IBitOfNumber {
    public static void main(String[] args) {
        int n = 0b10110110;  // Correct binary representation
        int i = 5;           // Checking the 5th bit (1-based index)

        System.out.println("Bit at position " + i + ": " + bit(n, i));
    }

    static int bit(int n, int i) {
        int mask = 1 << (i - 1);  // 1-based index
        int ans = n & mask;

        return (ans != 0) ? 1 : 0; // If non-zero, return 1; otherwise, return 0
    }
}

