class Solution {
public:
    bool isValid(string s) {
        stack<char> r;
        for(char c : s){
                if(c == '(' || c == '{' || c == '['){
                    r.push(c);
                }
                else if(c == ')'){
                    if(!r.empty() && r.top() + 1 == ')') r.pop();
                    else return false;
                }
                else if(c == ']' || c == '}'){
                    if(!r.empty() && r.top() + 2 == c) r.pop();
                    else return false;
                }
        }
        if(r.empty()) return true;
        else return false;
    }
};
