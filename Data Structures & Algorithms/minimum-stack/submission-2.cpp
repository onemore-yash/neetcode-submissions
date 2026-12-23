class MinStack {
    stack<int> st;
    stack<int> minst; 
public:
    MinStack() {
          
    }
    
    void push(int val) {
        st.push(val);
        if(minst.empty()){
            minst.push(val);
        }
        else{
            minst.push(min(val,minst.top()));
        }
    }
    
    void pop() {
        int x=st.top();
        st.pop();
        minst.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minst.top();
    }
};
