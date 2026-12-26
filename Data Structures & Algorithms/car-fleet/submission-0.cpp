class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>>posSort;
        int n = position.size();
        for(int i=0;i<n;i++){
            posSort.push_back({position[i], i});
        }
        sort(posSort.begin(), posSort.end());
        stack<pair<int, int>>s;
        for(int i=0;i<n;i++){
            //p1 + xs1 - p2 - xs2 < target
            while(!s.empty() and s.top().second > speed[posSort[i].second]){
                int s1 = s.top().second;
                int p1 = s.top().first;
                int s2 = speed[posSort[i].second];
                int p2 = posSort[i].first;
                int timeTakenDiff = s2*(target - p1) - s1*(target - p2);
                if(timeTakenDiff <= 0){
                    s.pop();
                }else{
                    break;
                }
            }
            s.push({posSort[i].first, speed[posSort[i].second]});
        }
        return s.size();
    }
};
