int numIdenticalPairs(int* nums, int numsSize) {
    int freq[101] = {0};
    int goodPairs = 0;

    for (int i = 0; i < numsSize; i++) {
        goodPairs += freq[nums[i]];
        freq[nums[i]]++;
    }

    return goodPairs;
}