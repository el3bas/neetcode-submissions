auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();

class MinStack {
private:
    std::vector<int> data;
    std::vector<int> mins;

public:
MinStack(){
    
}
    void push(int val) {
        data.push_back(val);
        if (mins.empty()) {
            mins.push_back(val);
        } else {
            // Store the smaller of the new value or the previous minimum
            mins.push_back(std::min(val, mins.back()));
        }
    }

    void pop() {
        if (!data.empty()) {
            data.pop_back();
            mins.pop_back();
        }
    }

    int top() const {
        return data.back(); // O(1)
    }

    int getMin() const {
        return mins.back(); // O(1)
    }

};
