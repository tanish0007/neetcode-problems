class MinStack {
    stack<int> LIFO;
    stack<int> min;
public:
    MinStack() {}
    
    void push(int val) {
        LIFO.push(val);
        if(min.empty()) min.push(val);
        else if(val <= min.top()) min.push(val);
    }
    
    void pop() {
        if(LIFO.top() == min.top()) {LIFO.pop(); min.pop();}
        else LIFO.pop();
    }
    
    int top() {
        return LIFO.top();
    }
    
    int getMin() {
        return min.top();
    }
};
