class MinStack {
public:
    stack<int>s;
    stack<int>mini;
    MinStack() {
    }
    
    void push(int val) {
        s.push(val);
        if(mini.empty()) mini.push(val);
        else{
            if(val<mini.top()) mini.push(val);
            else
               mini.push(mini.top());
        }
    }
    
    void pop() {
       
        mini.pop();
        s.pop();
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        return mini.top();
    }
};
