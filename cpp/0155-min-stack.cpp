#include <algorithm>
#include <stack>

class MinStack {
private:
    stack<int> values;
    stack<int> minStack;

public:
    MinStack() {}

    void push(int val) {
        values.push(val);
        if (minStack.empty() || val <= minStack.top()) {
            minStack.push(val);
        } else {
            minStack.push(minStack.top());
        }
    }

    void pop() {
        values.pop();
        minStack.pop();
    }

    int top() {
        return values.top();
    }

    int getMin() {
        return minStack.top();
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