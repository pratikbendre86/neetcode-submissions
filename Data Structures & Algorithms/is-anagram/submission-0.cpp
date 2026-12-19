class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length())    return false;
        vector<int>sMap(26, 0);
        vector<int>tMap(26, 0);
        int n = s.length();
        for(int i=0;i<n;i++){
            sMap[s[i] - 'a']++;
            tMap[t[i] - 'a']++;
        }
        for(int i=0;i<26;i++){
            if(sMap[i] != tMap[i]){
                return false;
            }
        }
        return true;
    }
};
