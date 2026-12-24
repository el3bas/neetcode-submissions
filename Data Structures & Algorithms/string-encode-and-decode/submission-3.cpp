class Solution {
public:

    string encode(vector<string>& strs) {
        string s;
        s += to_string(strs.size());
        s += ",";
        for (string line:strs){
            s += to_string(line.size());
            s += ",";
        }
        for (string line:strs){
            s += line;
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> answer;
        vector<int> lengths;
        size_t pin = s.find(",");
        int n = stoi(s.substr(0,pin));
        pin++;
        for (int i =0; i < n; i++){
            size_t nextComma = s.find(',', pin);
            int length = stoi(s.substr(pin, nextComma - pin));
            lengths.push_back(length);
            pin = nextComma + 1;
        }
        for (int i =0; i < n; i++){
            answer.push_back(s.substr(pin, lengths[i]));
            pin += lengths[i];
        }
        return answer;
    }
};
