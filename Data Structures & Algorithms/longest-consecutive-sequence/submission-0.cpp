class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for (int num: nums){
            s.insert(num);
        }
        int longest = 0;
        int length;
        int counter = 1;
        for (int num: s){
            if(s.contains(num-1)){
                continue;
            }
            else {
                length = 1;
                counter = 1;
                while (s.contains(num+counter)){
                    counter++;
                    length++;
                }
                if (length > longest) longest = length;
            }

        }
        return longest;
    }
};
