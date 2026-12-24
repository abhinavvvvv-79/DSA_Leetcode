class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i = 0;
        int minibuy = INT_MAX;
        int maxprofit = 0;
        
        while(i<prices.size()){
            if(prices[i]<minibuy){
                minibuy = prices[i];
            }
            if(prices[i]-minibuy > maxprofit ){
                maxprofit = prices[i]-minibuy;
            }
            i++;
        }
        return maxprofit;
        
    }
};