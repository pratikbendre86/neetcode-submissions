class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ele = -1;
        int freq = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(ele == nums[i]){
                freq++;
            }else{
                if(freq == 0){
                    ele = nums[i];
                    freq = 1;
                }else{
                    freq--;
                }
            }
        }
        return ele;
    }
};