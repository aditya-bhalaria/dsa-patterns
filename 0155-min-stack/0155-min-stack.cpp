class MinStack {
public:
stack<long long>st;
long long Min=INT_MAX;


    MinStack() {
        
    }
    
    void push(long long value) {
        if(st.empty()){
           st.push(value);
           Min=value;
        }
        else if(Min>value){
            st.push(2*value-Min);
            Min=value;
        }
        else{
            st.push(value);
        }
    }
    
    void pop() {
        if(st.empty()) return;
        if(st.top()<Min){
            Min=2*Min-st.top();
        }
            st.pop();
    }
    
    int top() {
        if(st.empty()) return -1;
        if(st.top()<Min){
            return Min;
        }
        return st.top();
    }
    
    int getMin() {
        return Min;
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