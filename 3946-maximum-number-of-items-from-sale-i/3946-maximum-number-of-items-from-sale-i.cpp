class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> dp(budget + 1 , -1);

        dp[0] = 0;

        // target => buying an item for the 1st time
        for(int i = 0 ; i < n ; i++){
            int free = 0;
            for(int j = 0 ; j < n ; j++){
                if(i != j && items[j][0] % items[i][0] == 0){
                    free++;
                }
            }
            int price = items[i][1];
            
            vector<int> nDp = dp;

            for(int b = 0 ; b + price <= budget ; b++) {
                if(dp[b] == -1) {
                    continue;
                }
                nDp[b + price] = max(
                    dp[b] + 1 + free,
                    nDp[b + price]
                );
            }
            for(int b = price ; b <= budget ; b++) {
                if(nDp[b - price] == -1) {
                    continue;
                }
                nDp[b] = max(
                    nDp[b],
                    nDp[b - price] + 1
                );
            }
            dp = nDp;
        }
        int ans = 0;
        for(int x : dp) {
            ans = max(ans , x);
        }
        return ans; 
    }
};