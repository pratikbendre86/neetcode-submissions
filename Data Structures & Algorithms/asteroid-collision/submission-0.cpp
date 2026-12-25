class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        stack<int>s;
        for(int i=0;i<n;i++){
            if(asteroids[i] > 0){
                s.push(asteroids[i]);
            }else{
                bool destroyed = false;
                while(!s.empty() and s.top()>0){
                    if(s.top() < abs(asteroids[i])){
                        s.pop();
                    }else{
                        destroyed = true;
                        if(s.top() == abs(asteroids[i])){
                            s.pop();
                        }
                        break;
                    }
                }
                if(!destroyed){
                    s.push(asteroids[i]);
                }
            }
        }
        vector<int>ans(s.size());
        int m = s.size()-1;
        while(!s.empty()){
            ans[m--] = s.top();
            s.pop();
        }
        return ans;
    }
};