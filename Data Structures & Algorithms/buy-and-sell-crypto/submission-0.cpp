class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int least = prices[0];
        for(int p:prices){
            least = min(least,p);
            profit = max(profit, p - least);
        }
        return profit;
    }
};
