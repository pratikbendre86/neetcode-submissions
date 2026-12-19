
class Solution {
public:
    string encode(vector<string>& strs) {
        int len = strs.size();
        string res = "";
        for(int i=0;i<len;i++){
            res += to_string(strs[i].length());
            res += "#";
            res += strs[i];
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string>res;
        int i =0;
        int n = s.length();
        while(i<n){
            string strNum = "";
            while(i<n and s[i] != '#'){
                strNum += string(1, s[i]);
                i++;
            }
            int num = stoi(strNum);
            string str = "";
            for(int j=0;j<num and i+1+j<n;j++){
                str += string(1, s[i+1+j]);
            }
            res.push_back(str);
            i += (num + 1);
        }
        return res;
    }
};
