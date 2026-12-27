class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<pair<int, int>>s;
        int ans = 0;
        for(int i=0;i<n;i++){
            int baseIdx = i;
            while(!s.empty() and s.top().first > heights[i]){
                ans = max(ans, (i - s.top().second) * s.top().first);
                baseIdx = s.top().second;
                s.pop();
            }
            s.push({heights[i], baseIdx});
        }
        int baseIdx = n;
        while(!s.empty()){
            ans = max(ans, (baseIdx - s.top().second) * s.top().first);
            s.pop();
        }
        return ans;
    }
};
