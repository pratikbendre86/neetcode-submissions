unordered_map<string, vector<string>>um;
class Solution {
public:
    string encode(vector<string>& strs) {
        string key = "$";
        int len = strs.size();
        for(int i=0;i<len;i++){
            key += strs[i];
            if(i!=(len-1)){
                key += "#";
            }
        }
        key += "$";
        um[key] = strs;
        return key;
    }

    vector<string> decode(string s) {
        return um[s];
    }
};
