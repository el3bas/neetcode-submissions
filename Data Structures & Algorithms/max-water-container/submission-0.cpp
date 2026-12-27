class Solution {
public:
    int maxArea(vector<int>& heights) {
        int greatest = 0;
        int start = 0;
        int end = heights.size() - 1;
        while(start < end){
            int product = (end-start) * std::min(heights[start], heights[end]);
            if (product > greatest){
                greatest = product;
            }
            if (heights[start] > heights[end]){
                end--;
            }
            else {
                start++;
            }
        }
        return greatest;
    }
};
