class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice=prices[0];
        int maxprofit=0;
        int profit=0;
        for(int i=0;i<prices.size();i++){
            if(minprice>prices[i]){
                minprice=prices[i];
            }
            profit=prices[i]-minprice;
            if(profit>maxprofit){
                maxprofit=profit;
            }
        }
        return maxprofit;
        
    }
};