class MinStack {
public:
    stack<int> st;
    stack<int> ans;
    MinStack() {
        
        
    }
    
    void push(int value) {
        st.push(value);
        if(ans.size() == 0 || value<ans.top()) ans.push(value);
        else ans.push(ans.top());
    }
    
    void pop() {
        st.pop();
        ans.pop(); 
    }
    
    int top() {
        return st.top(); 
    }
    int getMin() {
        return ans.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */