auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int first, second;
        for (int i = 0; i < tokens.size(); i++){
            if (!(tokens[i] == "+" || tokens[i] == "-" 
            || tokens[i] == "*" 
            || tokens[i] == "/")){
                st.push(stoi(tokens[i]));
            }
            else{
                second = st.top();
                    st.pop();
                    first = st.top();
                    st.pop();
                switch (tokens[i][0]){
                    case '+':
                    st.push(first + second);
                    break;
                    case '-':
                    st.push(first - second);
                    break;
                    case '*':
                    st.push(first * second);
                    break;
                    case '/':
                    st.push(first / second);
                    break;
                }
            }
        }
        int answer = st.top();
        return answer;
    }
};
