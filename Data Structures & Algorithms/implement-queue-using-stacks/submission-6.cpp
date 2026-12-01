class MyQueue {
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        stk1.push(x);
    }
    
    int pop() {
        int n = stk1.size();

        while(n-- > 0) {
            int pop_val = stk1.top();
            stk1.pop();
            stk2.push(pop_val);
        }

        int res = stk2.top();
        stk2.pop();
        n = stk2.size();

        while(n-- > 0) {
            int pop_val = stk2.top();
            stk2.pop();
            stk1.push(pop_val);
        }

        return res;
    }
    
    int peek() {
        int n = stk1.size();

        while(n-- > 0) {
            int pop_val = stk1.top();
            stk1.pop();
            stk2.push(pop_val);
        }

        int res = stk2.top();
        n = stk2.size();

        while(n-- > 0) {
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