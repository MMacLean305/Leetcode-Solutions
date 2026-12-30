class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int out = 0;
        int buy = 0;
        int sell = 1;
        while(sell  < prices.size()){
            if(prices[sell] - prices[buy] > out){
                out = prices[sell] - prices[buy];
            }
            if(prices[sell] < prices[buy]){
                buy = sell;
            }
            sell++;
        }
        return out;
    }
};