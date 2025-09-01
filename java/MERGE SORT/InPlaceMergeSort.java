import java.util.Arrays;

public class InPlaceMergeSort {
    public static void main(String[] args) {
        
        int[] arr = {2, 4, 6, 3, 1, 9};

        mergeSort_inplace(arr, 0, arr.length);

        System.out.println(Arrays.toString(arr)); // Print sorted array
    }

    static void mergeSort_inplace(int[] arr, int s, int e) {
        if (e - s == 1) return; // Base case: single element

        int mid = (s + e) / 2;

        // Recursively sort left and right halves
        mergeSort_inplace(arr, s, mid);
        mergeSort_inplace(arr, mid, e);

        // Merge sorted halves in-place
        mergeInPlace(arr, s, mid, e);
    }

    private static void mergeInPlace(int[] arr, int s, int m, int e) {
        int i = s, j = m, k = 0;
        int[] mix = new int[e - s]; // Temporary array

        while (i < m && j < e) {
            if (arr[i] < arr[j]) {
                mix[k++] = arr[i++];
            } else {
                mix[k++] = arr[j++];
            }
        }

        while (i < m) {
            mix[k++] = arr[i++];
        }

        while (j < e) {
            mix[k++] = arr[j++];
        }

        // Copy back sorted elements into original array
        for (int l = 0; l < mix.length; l++) {
            arr[l+s] = mix[l];
        }
    }
}

