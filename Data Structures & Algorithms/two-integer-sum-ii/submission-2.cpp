auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    return 0;
}();
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int st = 0, end = numbers.size()-1;
        while(st<end){
        if (numbers[st]+numbers[end]==target) return {st+1,end+1};
        else if (numbers[st]+numbers[end]>target) end--;
        else {st++;}
        }
        return {st+1,end+1};
    }
};
