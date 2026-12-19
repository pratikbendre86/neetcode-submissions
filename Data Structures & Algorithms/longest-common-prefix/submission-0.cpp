class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int minLen = INT_MAX;
        for(auto str: strs){
            minLen = min(minLen, (int)str.length());
        }
        int i = 0;
        for(i=0;i<minLen;i++){
            for(int j=0;j<strs.size()-1;j++){
                if(strs[j][i] != strs[j+1][i]){
                    return strs[0].substr(0,i);
                }
            }
        }
        return strs[0].substr(0,minLen);
    }
};