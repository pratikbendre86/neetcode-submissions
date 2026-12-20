class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int>um;
        um[0] = 1;
        int n = nums.size();
        int sum  =0;
        int ans = 0;
        for(int i=0;i<n;i++){
            sum += nums[i];
            ans += um[sum - k];
            um[sum]++;
        }
        return ans;
    }
};