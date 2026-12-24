class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int product = 1;
        vector<int> result(nums.size());
        for (int i = 0; i < nums.size(); i++) {
            if (i == 0) {
                result[i] = 1; 
                continue;
            }
            product *= nums[i-1];
            result[i] = product;
        }
        product = 1;
        for (int i = nums.size()-1; i >= 0; i--) {
            if (i == nums.size()-1) continue;
            product *= nums[i+1];
            result[i] *= product;
        }
        return result;
    }
};
