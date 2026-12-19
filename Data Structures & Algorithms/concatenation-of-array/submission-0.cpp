class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int>res;
        for(int i=0;i<2;i++){
            for(auto it: nums){
                res.push_back(it);
            }
        }
        return res;
    }
};