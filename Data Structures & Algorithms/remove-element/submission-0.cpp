class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int i = 0;
        int j = 0;
        int k = 0;
        while(i<n and j<n){
            while(i<n and nums[i]!=val){
                i++;
                k++;
            }
            j = i;
            while(j<n and nums[j]==val){
                j++;
            }
            if(i<n and j<n){
                swap(nums[i], nums[j]);
                k++;
            }
            i++;
        }
        return k;
    }
};