class MyQueue {
public:
    MyQueue() {
        
    }
    
    stack<int> st1; //in
    stack<int> st2; //out

    void transfer(){
        
        // pour only when out is empty
        if(!st2.empty()){
            return;
        }
        
        //if st2.empty()
        while(!st1.empty()){
            st2.push(st1.top());
            st1.pop();
        }

    }
    void push(int x) {

        st1.push(x);
        
    }
    
    int pop() {
        
        transfer();
        int front = st2.top();// save front before pop
        st2.pop();

        return front;
    }
    
    int peek() {
        
        transfer();

        return st2.top();
    }
    
    bool empty() {
        
        return st1.empty() && st2.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */