class MinStack {
private:
    stack<int> st;
    stack<int> minSt;
public:
    MinStack() {
    }
    
    void push(int val) {
        st.push(val);
        int min1;
        if(!minSt.empty())
            min1 = minSt.top();
        else min1 = val;
        min1 = min(min1, val);
        minSt.push(min1);
    }
    
    void pop() {
        if(!st.empty()) st.pop();
        if(!minSt.empty()) minSt.pop();
    }
    
    int top() {
        return st.top();

    }
    
    int getMin() {
         return minSt.top();
    }
};
