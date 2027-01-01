class MinStack {
public:

    
    stack<pair<int, int>> st; // pair <actual val , mini val>

    MinStack() {
       
    }
    void push(int val) {
        if (st.empty()) {
            st.push({val, val}); // first val itself mini
        }else {
            int mini = min(val, st.top().second); // compare the current val and previous mini
            st.push({val, mini}); //  push the current val with the mini 
        }
    }
    void pop() {
        st.pop();
    }
    int top() {
        return st.top().first; // actual value return
    }
    int getMin() {
        return st.top().second; // return the mini value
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