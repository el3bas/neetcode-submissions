auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> wait;
        vector<int> result(temperatures.size());
        for (int i = 0; i < temperatures.size(); i++){
            while (!wait.empty()&&temperatures[wait.top()] < temperatures[i]){
                result[wait.top()] = i - wait.top();
                wait.pop(); 
            }
            wait.push(i);
        }
        return result;
    }
};
