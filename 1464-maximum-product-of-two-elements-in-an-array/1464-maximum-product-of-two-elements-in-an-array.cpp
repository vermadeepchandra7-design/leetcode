class Solution {
public:
    /*
    1. Initialize firstMax and secondMax with INT_MIN.
    2. Traverse the array and compare each element with firstMax.
    3. If greater, shift firstMax to secondMax and update firstMax.
    4. Otherwise, update secondMax if the current element is larger.
    5. Return (firstMax - 1) * (secondMax - 1).
    */
    int maxProduct(vector<int>& nums) {

        /* Optimized Code */

        int n = nums.size();
        int result = 0;
        int firstMax = INT_MIN;
        int secondMax = INT_MIN;

        for (int i = 0; i < n; i++) {

            if (nums[i] > firstMax) {

                secondMax = firstMax;
                firstMax = nums[i];
            } else {

                secondMax = max(nums[i], secondMax);
            }
        }
        result = (firstMax - 1) * (secondMax - 1);

        return result;
    }
};
/*
 Time complexity  : O(n)
 Space complexity : O(1)
 */