auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char c: s){
            switch (c){
                case '{':
                case '[':
                case '(':
                st.push(c);
                break;
                case '}':
                if (st.empty()){
                    return false;
                }
                if (st.top() == '{'){
                    st.pop();
                }
                else {
                    return false;
                }
                break;
                case ')':
                if (st.empty()){
                    return false;
                }
                if (st.top() == '('){
                    st.pop();
                }
                else {
                    return false;
                }
                break;
                case ']':
                if (st.empty()){
                    return false;
                }
                if (st.top() == '['){
                    st.pop();
                }
                else {
                    return false;
                }
                break;
            }
        }
        if (st.empty()){
            return true;
        }
        else return false;
    }
};
