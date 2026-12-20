class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int a = -1;
        int freq1 = 0;
        int b = -1;
        int freq2 = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(nums[i] == a){
                freq1++;
            }else if(nums[i] == b){
                freq2++;
            }else{
                if(freq1 == 0 or freq2 == 0){
                    if(freq1 == 0){
                        a = nums[i];
                        freq1 = 1;
                    }else{
                        b = nums[i];
                        freq2 = 1;
                    }
                }else{
                        freq1--;
                        freq2--;
                    }
            }
        }
        freq1 = 0;
        freq2 = 0;
        for(int i=0;i<n;i++){
            if(nums[i] == a){
                freq1++;
            }else if(nums[i] == b){
                freq2++;
            }
        }
        vector<int>res;
        if(freq1 > (n/3)){
            res.push_back(a);
        }
        if(freq2 > (n/3)){
            res.push_back(b);
        }
        return res;
    }
};