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
        int meetingRoomSize = 0;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> intervalsQ;
        priority_queue<int, vector<int>, greater<int>> roomExit;
        for(Interval interval: intervals){
            intervalsQ.push({interval.start, interval.end});
        }
        while(!intervalsQ.empty()){
            pair<int, int>p = intervalsQ.top();
            intervalsQ.pop();
            while(!roomExit.empty() and roomExit.top() <= p.first){
                roomExit.pop();
            }
            roomExit.push(p.second);
            meetingRoomSize = max(meetingRoomSize, (int)roomExit.size());
        }
        return meetingRoomSize;
    }
};
