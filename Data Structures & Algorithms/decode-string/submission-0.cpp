class Solution {
public:
    string decodeString(string s) {
        stack<string>stk;
        int n = s.length();
        int i = 0;
        while(i<n){
            if(s[i] == ']'){
                string str = "";
                while(stk.top() != "["){
                    string rStr = stk.top();
                    stk.pop();
                    reverse(rStr.begin(), rStr.end());
                    str += rStr;
                }
                stk.pop();
                reverse(str.begin(), str.end());
                string numStr = "";
                while(!stk.empty() and '0' <= stk.top()[0] and stk.top()[0] <= '9'){
                    numStr += stk.top();
                    stk.pop();
                }
                reverse(numStr.begin(), numStr.end());
                int num = stoi(numStr);
                string res = "";
                for(int j=0;j<num;j++){
                    res += str;
                }
                stk.push(res);
                i++;
            }else{
                stk.push(string(1, s[i]));
                i++;
            }
        }
        string str = "";
        while(!stk.empty()){
            string rStr = stk.top();
            stk.pop();
            reverse(rStr.begin(), rStr.end());
            str += rStr;
        }
        reverse(str.begin(), str.end());
        return str;
    }
};