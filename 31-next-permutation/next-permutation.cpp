class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int bp = -1;
        // Step 1: Find  (smaller idx of 2)
        for(int i = n - 1; i > 0; --i) {
            if(nums[i - 1] < nums[i]) {
                bp = i - 1;
                break;
            }
        }
        // Entire array is decreasing
        if(bp == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }
        // Step 2: Find just larger element
        for(int i = n - 1; i > bp; --i) {
            if(nums[i] > nums[bp]) {
                swap(nums[i], nums[bp]);
                break;
            }
        }
        // Step 3: Reverse suffix
        reverse(nums.begin() + bp + 1, nums.end());
    }
};
/*
3 Steps:

1. Find Breakpoint (scan from right):
   Find the first index i such that nums[i] < nums[i+1].
   Everything to its right is in decreasing order.

2. Swap:
   Scan from the end and find the first element > nums[bp].
   Swap it with nums[bp].

3. Reverse:
   Reverse the suffix (bp+1 ... n-1) to get the smallest
   possible arrangement after the breakpoint.

NOTE:
If no breakpoint exists (bp == -1), the array is completely
decreasing and represents the last permutation.
Reverse the whole array to get the first permutation.
*/