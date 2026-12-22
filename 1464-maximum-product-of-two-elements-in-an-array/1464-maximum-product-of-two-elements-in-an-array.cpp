class Solution {
public:
    int maxProduct(vector<int>& nums) {
       
       /* Brute-force */
       int n = nums.size();
       sort(begin(nums) , end(nums));
       
       int result = (nums[n-2]-1)*(nums[n-1]-1);
       return result ;

    }
};
/* 
   Time complexity  : O(n.log(n))
   Space complexity : O(1)*/