void moveZeroes(int* nums, int numsSize) {
    int left = 0;

    for (int right = 0; right < numsSize; right++) {
        if (nums[right] != 0) {
            if (right != left) {
                nums[left] = nums[right];
                nums[right] = 0;
            }
            left++;
        }
    }
}