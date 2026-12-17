// Two stacks: st is the normal stack; minSt tracks the running minimums.
// minSt only stores values <= the current min (duplicates included).
// On pop, if the popped value equals minSt.top(), pop minSt too.
// This keeps push, pop, top and getMin all O(1).

class MinStack {
public:
    stack<int> st;
    stack<int> minSt;
    MinStack() {
        
    }
    
    void push(int value) {
        st.push(value);
        if (minSt.empty() || value <= minSt.top()) {
            minSt.push(value);
        }

    }
    
    void pop() {
        if (st.top() == minSt.top()) {
            minSt.pop();
        }
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minSt.top();
    }
};
