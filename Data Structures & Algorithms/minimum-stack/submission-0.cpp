class MinStack {
public:
    deque<int> data;
    MinStack() {
        
    }
    
    void push(int val) {
        data.push_back(val);
    }
    
    void pop() {
        data.pop_back();
    }
    
    int top() {
        return data.back();
    }
    
    int getMin() {
        int tmp_result = INT_MAX;
        for(int i = 0; i < data.size(); i++){
            tmp_result = (tmp_result > data[i]) ? data[i] : tmp_result;
        }
        return tmp_result;
    }
};
