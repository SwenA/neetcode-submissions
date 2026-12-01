class MyQueue {
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        stk1.push(x);
    }
    
    int pop() {
        while(!stk1.empty()) {
            int pop_val = stk1.top();
            stk1.pop();
            stk2.push(pop_val);
        }

        int res = stk2.top();
        stk2.pop();

        while(!stk2.empty()) {
            int pop_val = stk2.top();
            stk2.pop();
            stk1.push(pop_val);
        }

        return res;
    }
    
    int peek() {
        while(!stk1.empty()) {
            int pop_val = stk1.top();
            stk1.pop();
            stk2.push(pop_val);
        }

        int res = stk2.top();

        while(!stk2.empty()) {
            int pop_val = stk2.top();
            stk2.pop();
            stk1.push(pop_val);
        }

        return res;
    }
    
    bool empty() {
        return stk1.empty();
    }

private:
    stack<int> stk1, stk2;
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */