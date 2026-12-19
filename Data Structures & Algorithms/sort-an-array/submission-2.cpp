class Solution {
public:
    void mergeSort(int l, int h, vector<int>&nums){
        if(l>=h){
            return;
        }
        int m = (l+h)/2;
        vector<int>tempArr;
        mergeSort(l, m, nums);
        mergeSort(m+1, h, nums);
        int i = l;
        int j = m+1;
        while(i<=m and j<=h){
            if(nums[i] <= nums[j]){
                tempArr.push_back(nums[i]);
                i++;
            }else{
                tempArr.push_back(nums[j]);
                j++;
            }
        }
        while(i<=m){
            tempArr.push_back(nums[i]);
            i++;
        }
        while(j<=h){
            tempArr.push_back(nums[j]);
            j++;
        }
        int k = 0;
        for(int k=0;k<tempArr.size();k++){
            nums[l++] = tempArr[k];
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        mergeSort(0, n-1, nums);
        return nums;
    }
};