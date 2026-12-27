class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;
        vector<int> answer;
        while (true){
            if(numbers[left]+numbers[right] == target){
                answer.push_back(left+1);
                answer.push_back(right+1);
                return answer;
            }
            else if (numbers[left]+numbers[right] < target){
                left++;
            }
            else{
                right--;
            }
        }
    }
};
