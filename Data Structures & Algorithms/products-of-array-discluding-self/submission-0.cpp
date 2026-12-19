class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>suffixProd(n);
        int prod = 1;
        for(int i=n-1;i>=0;i--){
            prod *= nums[i];
            suffixProd[i] = prod;
        }
        vector<int>res;
        prod = 1;
        int prefixProd = 1;
        for(int i=0;i<n;i++){
            prod = prefixProd;
            if(i<n-1){
                prod *= suffixProd[i+1];
            }
            res.push_back(prod);
            prefixProd *= nums[i];
        }
        return res;

    }
};
