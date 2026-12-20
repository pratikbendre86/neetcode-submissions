class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int ans = 0;
        unordered_set<int> vis(nums.begin(), nums.end());
        for (int num : vis) {
            if (vis.find(num - 1) == vis.end()) {
                int start = num;
                while (vis.find(start) != vis.end()) {
                    start++;
                }
                ans = max(ans, start - num);
            }
        }
        return ans;
    }
};