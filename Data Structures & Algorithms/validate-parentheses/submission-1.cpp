class Solution {
public:
    bool isValid(string s) {
        int n = s.length();
        stack<char>stk;
        for(int i=0;i<n;i++){
            if(s[i] == '(' or s[i] == '[' or s[i] == '{'){
                stk.push(s[i]);
            }else{
                if(s[i] == ')'){
                    if(!stk.empty() and stk.top() == '('){
                        stk.pop();
                    }else{
                        return false;
                    }
                }else if(s[i] == ']'){
                    if(!stk.empty() and stk.top() == '['){
                        stk.pop();
                    }else{
                        return false;
                    }
                }else{
                    if(!stk.empty() and stk.top() == '{'){
                        stk.pop();
                    }else{
                        return false;
                    }
                }
            }
        }
        return stk.empty();
    }
};
