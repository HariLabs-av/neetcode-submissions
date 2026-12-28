class MinStack {
    private:
    vector<int> m,s;
public:
    MinStack() {}
    
    void push(int val) {
        m.push_back(val);
        if(s.empty() || s[s.size()-1] >= val) s.push_back(val);
    }
    
    void pop() {
        if(m.empty()) return;
        else{
            if(s[s.size()-1] == m[m.size()-1]) s.pop_back();
            m.pop_back();
        }
    }
    
    int top() {
        if(!m.empty()) return m[m.size()-1];
        else return -1;
    }
    
    int getMin() {
        if(!s.empty()) return s[s.size()-1];
        else return -1;
    }
};
