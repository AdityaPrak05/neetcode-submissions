class MyQueue {
private:
    stack<int> st1;   // input stack
    stack<int> st2;   // output stack

    void transfer() {
        if (st2.empty()) {
            while (!st1.empty()) {
                st2.push(st1.top());
                st1.pop();
            }
        }
    }

public:
    MyQueue() {}

    void push(int x) { st1.push(x); }

    int pop() {
        transfer();
        int t = st2.top();
        st2.pop();
        return t;
    }

    int peek() {
        transfer();
        return st2.top();
    }

    bool empty() { return st1.empty() && st2.empty(); }
};