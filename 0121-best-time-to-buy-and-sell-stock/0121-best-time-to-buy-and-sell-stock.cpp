class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int ans=0;
        int buy=0;
        int sell=1;
        while(sell<n){
            if(prices[buy]<prices[sell]){
                int a=prices[sell]-prices[buy];
                ans=max(a,ans);
            }
            else{
                buy=sell;
            }
                sell++;
        }
        return ans;
    }
};