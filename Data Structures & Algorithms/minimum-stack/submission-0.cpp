class MinStack {
private:
    stack<int> st;
    stack<int> minStack;
    int mst = INT_MAX; 
public:
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        val = std::min(val, minStack.empty() ? val : minStack.top());
        minStack.push(val);
    }
    
    void pop() {
        st.pop();
        minStack.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minStack.top();
    }
};
