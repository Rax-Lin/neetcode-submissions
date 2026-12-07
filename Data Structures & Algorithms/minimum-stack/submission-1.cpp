class MinStack {
public:
    stack<int> data;
    stack<int> min_data;
    MinStack() {
        
    }
    
    void push(int val) {
        data.push(val);
        val = min(val, min_data.empty()? val : min_data.top());
        min_data.push(val);
    }
    
    void pop() {
        data.pop();
        min_data.pop();
    }
    
    int top() {
        return data.top();
    }
    
    int getMin() {
        return min_data.top();
    }
};
