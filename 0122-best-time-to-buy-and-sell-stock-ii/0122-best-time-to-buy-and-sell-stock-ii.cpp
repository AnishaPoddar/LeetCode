class Solution {
public:
    int buy(int index , int can_buy , vector<int> &prices , vector<vector<int>>& dp )
    {
        if(index==prices.size()) return 0;
        if( dp[index][can_buy]!=-1) return dp[index][can_buy];
        if(can_buy)
        {
            return dp[index][can_buy]= max(buy(index+1,1, prices,dp), -prices[index]+ buy(index+1,0, prices,dp));
        }
        return dp[index][can_buy]=max(buy(index+1, 0, prices , dp), prices[index]+ buy(index+1, 1 , prices , dp));
    }
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> dp(prices.size(), vector<int> (2,-1));
        return buy(0 , 1 , prices , dp);
    }
};