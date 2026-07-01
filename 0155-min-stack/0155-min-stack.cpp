class MinStack {
public:
    stack<int> st;
    stack<int> st_min;
    MinStack() {}

    void push(int value) {
        int temp = value;
        if (!st.empty()) {
            value = min(value, st_min.top());
            st_min.push(value);
        } else
            st_min.push(value);
        st.push(temp);
    }

    void pop() {
        st.pop();
        st_min.pop();
    }

    int top() { return st.top(); }

    int getMin() { return st_min.top(); }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */