class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int prof = 0;
        int prevLow =prices[0];
        for(int i = 1; i < prices.size(); i++){
            prevLow = min(prevLow, prices[i]);
            prof = max(prof, prices[i] - prevLow);
        }
        return prof;
    }
};
