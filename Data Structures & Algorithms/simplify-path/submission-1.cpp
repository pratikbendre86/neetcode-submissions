class Solution {
public:
    string simplifyPath(string path) {
        stack<string>s;
        int len = path.length();
        int i=0;
        while(i<len){
            int st = i;
            while(i<len and path[i] != '/'){
                i++;
            }
            if(i== st){
                if(s.empty() or s.top() != "/"){
                    s.push("/");
                }
                i++;
            }else{
                string str = path.substr(st, i-st);
                if(str == "."){
                    continue;
                }else if(str == ".."){
                    for(int i=0;i<3 and !s.empty();i++){
                        s.pop();
                    }
                }else{
                    s.push(str);
                }
            }
        }
        if(s.size() > 1 and s.top() == "/"){
            s.pop();
        }
        stack<string>tmp;
        while(!s.empty()){
            tmp.push(s.top());
            s.pop();
        }
        string ans = "";
        while(!tmp.empty()){
            ans += tmp.top();
            tmp.pop();
        }
        return ans.length() == 0 ? "/" : ans;
    }
};