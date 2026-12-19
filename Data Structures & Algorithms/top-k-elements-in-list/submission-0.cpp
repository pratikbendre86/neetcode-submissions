class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int>freqMap;
        unordered_map<int, vector<int>>freqVector;
        vector<int>res;
        for(auto it: nums){
            freqMap[it]++;
        }
        for(auto it: freqMap){
            freqVector[it.second].push_back(it.first);
        }
        for(int i=nums.size();i>0 and res.size() < k;i--){
            if(freqVector.find(i) != freqVector.end()){
                for(int j=0;j<freqVector[i].size() and res.size() < k;j++){
                    res.push_back(freqVector[i][j]);
                }
            }
        }
        return res;
    }
};
