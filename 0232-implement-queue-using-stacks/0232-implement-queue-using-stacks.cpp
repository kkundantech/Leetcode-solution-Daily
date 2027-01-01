class MyQueue {
    stack<int>st1; //  permanent Stack 
    stack<int>st2; //  temporary Stack
public:
    MyQueue() {   
    }
    void push(int x) {

        // just send the value in the temprary stack
        while(!st1.empty()){
            st2.push(st1.top());
            st1.pop();
        }
        st1.push(x); //  now push the last value 
        
        // just sent the data into the main stack
        while(!st2.empty()){
            st1.push(st2.top());
            st2.pop();
        }
    }
    int pop() {
        int ans = st1.top();
        st1.pop();
        return ans;
    }
    int peek() {
        return st1.top();
    }
    bool empty() {
        return st1.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */