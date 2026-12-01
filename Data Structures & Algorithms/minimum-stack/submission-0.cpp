class MinStack {
public:
    MinStack() {

    }
    
    void push(int val) {
        stk.push(val);
        values.push_back(val);
        
    }
    
    void pop() {
        stk.pop();
        values.pop_back();

    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        auto res = min_element(values.begin(), values.end());
        return *res;
    }

private:
    stack<int> stk;
    vector<int> values;
};
