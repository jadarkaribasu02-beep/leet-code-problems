class Solution {
    public void moveZeroes(int[] arr) {
        int n = arr.length;

        int i = 0, j = 0;


        while (j < n) {
            if (arr[j] != 0) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;

                i++;
            }
            j++;
        }
    }
}