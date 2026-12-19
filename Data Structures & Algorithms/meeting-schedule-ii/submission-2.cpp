/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int ans = 0;
        int active = 0;
        int n = intervals.size();
        vector<pair<int, int>>arr;
        for(int i=0;i<n;i++){
            arr.push_back({intervals[i].start, 1});
            arr.push_back({intervals[i].end, 0});
        }
        sort(arr.begin(), arr.end());
        for(int i=0;i<arr.size();i++){
            if(arr[i].second == 1){
                active++;
            }else{
                active--;
            }
            ans = max(ans, active);
        }
        return ans;
    }
};
