class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>>anagramMap;
        vector<vector<string>>ans;
        int n = strs.size();
        for(int i=0;i<n;i++){
            string key = strs[i];
            sort(key.begin(), key.end());
            anagramMap[key].push_back(strs[i]);
        }
        for(auto it: anagramMap){
            vector<string>temp;
            for(auto ij: it.second){
                temp.push_back(ij);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
