class MyStack {
public:
    MyStack() {
        
    }
    
    void push(int x) {
        if(q.empty()) { q.push(x); return; }
        
        q.push(x);
        int n = q.size();
        
        while(n-- > 1) {
            int pop_val = q.front();
            q.pop();
            q.push(pop_val);
        }
    }
    
    int pop() {
        int pop_val = q.front();
        q.pop();
        return pop_val;
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }

private:
    queue<int> q;
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */