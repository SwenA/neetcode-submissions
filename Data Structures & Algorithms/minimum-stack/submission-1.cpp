class MinStack {
public:
    MinStack() {

    }
    
    void push(int val) {
        stk.push(val);
        if(values.empty() || val < values.top() || val == values.top()) {
            values.push(val);
        }
    }
    
    void pop() {
        if(top() == values.top()) values.pop();
        stk.pop();

    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        return values.top();
    }

private:
    stack<int> stk;
    stack<int> values;
};
