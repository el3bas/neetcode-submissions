auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0;
        int r = nums.size() - 1;
        int mid;
        while (l < r){
            mid = l + ((r-l) / 2);
            if (nums[mid] > nums[r]){
                l = mid + 1;
            }
            else {
                r = mid;
            }
        }
        return nums[l];
    }
};
