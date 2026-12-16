bool search(int* nums, int numsSize, int target) {
    int n = numsSize;
    int i;
    for(i = 0;i<n;i++){
        if(nums[i] == target) return true;
    }
    return false;
}