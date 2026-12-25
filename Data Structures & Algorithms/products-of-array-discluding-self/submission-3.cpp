class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int product = 1;
        vector<int> result;
        for (int i = 0; i < nums.size(); i++) {
            if (i == 0) result[i] = 1;
            product *= result[i-1];
            result[i] = product;
        }
        product = 1;
        for (int i = nums.size(); i > 0; i--) {
            if (i == nums.size()) continue;
            product *= result[i+1];
            result[i] *= product;
        }
        return result;
    }
};
