auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> s;
        for (int n:nums){
            if (s.contains(n)){
                return n;
            }
            else {
                s.insert(n);
            }
        }
        return 0;
    }
};
