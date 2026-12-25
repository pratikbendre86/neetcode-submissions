class Solution {
public:
    int calPoints(vector<string>& operations) {
        int n = operations.size();
        stack<int>s;
        for(int i=0;i<n;i++){
            if(operations[i] == "D"){
                int val = s.top();
                s.push(2*val);
            }else if(operations[i] == "C"){
                s.pop();
            }else if(operations[i] == "+"){
                int val1 = s.top();
                s.pop();
                int val2 = s.top();
                s.pop();
                s.push(val2);
                s.push(val1);
                s.push(val1 + val2);
            }else{
                int val = stoi(operations[i]);
                s.push(val);
            }
        }
        int ans = 0;
        while(!s.empty()){
            ans += s.top();
            s.pop();
        }
        return ans;
        //5 -2 -4 9
    }
};