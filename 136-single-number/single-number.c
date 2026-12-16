int singleNumber(int* nums, int numsSize) {
    int n = numsSize, i, j;

    for(i = 0; i < n; i++) {
        int count = 0;

        for(j = 0; j < n; j++) {
            if(i != j && nums[i] == nums[j]) {
                count++;
            }
        }

        if(count == 0) {
            return nums[i];
        }
    }

    return -1;
}