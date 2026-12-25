class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<pair<int, int>>s;
        vector<int>res(n, 0);
        for(int i=0;i<n;i++){
            while(!s.empty() and s.top().first < temperatures[i]){
                res[s.top().second] = i - s.top().second;
                s.pop();
            }
            s.push({temperatures[i], i});
        }
        return res;
    }
};
