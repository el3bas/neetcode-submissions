class Solution {
public:
    bool isPalindrome(string s) {
        const char* pin= s;
        int start = 0,end = strlen((str)-1);
        while (start < end) {
            while (!isalnum(pin[start])){
                start++;
                if (start >= end){
                    break;
                }
            }
            while (!isalnum(pin[end])){
                end--;
                if (start >= end){
                    break;
                }
            }
            tolower(pin[start]);
            tolower(pin[end]);
            if(pin[start] != pin[start]){
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
};
