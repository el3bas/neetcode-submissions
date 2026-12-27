auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int fixed;
        int start, end;
        vector<vector<int>> answer;

        for (int i = 0; i < nums.size() - 2; i++) {
            fixed = nums[i];

            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            if (fixed > 0)
                break;

            start = i + 1;
            end = nums.size() - 1;

            while (start < end) {
                int sum = fixed + nums[start] + nums[end];

                if (sum == 0) {
                    answer.push_back({fixed, nums[start], nums[end]});

                    start++;
                    end--;

                    while (start < end && nums[start] == nums[start - 1])
                        start++;

                    while (start < end && nums[end] == nums[end + 1])
                        end--;
                }
                else if (sum > 0) {
                    end--;
                }
                else {
                    start++;
                }
            }
        }

        return answer;
    }
};