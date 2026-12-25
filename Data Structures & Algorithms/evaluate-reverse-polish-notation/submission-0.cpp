class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>s;
        int n = tokens.size();
        for(int i=0;i<n;i++){
            string val = tokens[i];
            if(val == "+" || val == "-" || val == "*" || val == "/"){
                int val2 = s.top();
                s.pop();
                int val1 = s.top();
                s.pop();
                if(val == "+"){
                    s.push(val1 + val2);
                }else if(val == "-"){
                    s.push(val1 - val2);
                }else if(val == "*"){
                    s.push(val1 * val2);
                }else{
                    s.push(val1 / val2);
                }
            }else{
                s.push(stoi(val));
            }
        }
        return s.top();
    }
};
