#include <ctype.h>
#include <string.h>

class Solution {
public:
    bool isPalindrome(string s) {
        const char* pin= s.c_str();
        int start = 0,end = strlen(pin) - 1;
        while (start < end) {
            while (start < end && !isalnum((unsigned char)pin[start])){
                start++;
                if (start >= end){
                    break;
                }
            }
            if (start >= end) break;
            while (start < end && !isalnum((unsigned char)pin[end])){
                end--;
                if (start >= end){
                    break;
                }
            }
            if (start >= end) break;
            char first=tolower(pin[start]);
            char last=tolower(pin[end]);
            if(first != last){
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
};
