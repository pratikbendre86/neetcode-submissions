class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int profit = 0;
        int buy = prices[0];
        int tempProfit = 0;
        for(int i=1;i<n;i++){
            if((prices[i] <= buy) or (prices[i] - buy <= tempProfit)){
                profit += tempProfit;
                tempProfit = 0;
                buy = prices[i];
            }else if(prices[i] - buy > tempProfit){
                tempProfit = prices[i] - buy;
            }
        }
        return profit + tempProfit;
    }
};