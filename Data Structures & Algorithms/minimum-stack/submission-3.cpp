class MinStack {
private:
    vector<int> stack;
    int pointer;
public:
    MinStack() : stack(100000), pointer(-1) {}
    
    void push(int val) {
        stack[++pointer] = val;
    }
    
    void pop() {
        pointer--;
    }
    
    int top() {
        return stack[pointer];
    }
    
    int getMin() {
        int min = INT_MAX;
        for (int i = 0 ; i <= pointer ; i++){
            if (stack[i] < min){
                min = stack[i];
            }
        }

        return min;
    }
};
