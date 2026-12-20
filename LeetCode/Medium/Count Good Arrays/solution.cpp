class Solution {
public:
    int mod = 1e9 + 7;
    vector<vector<int>> dp;
    long long int helper(int low, int high, vector<int>& reform, int n, int idx){
        if(idx == n) return 1;
        int res = 0;
        for(int i = low; i <= high; i++){
            if(i < 1) continue;
            if(i > reform[idx]) break;
            if(dp[idx][i] != -1){
                res = (res + dp[idx][i])%mod;
            } 
            else{
                dp[idx][i] = helper(i-1, i+1, reform, n, idx+1);
                res = (res+dp[idx][i])%mod;
            }
        }
        return res%mod;
    }
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        dp.assign(n, vector<int>(101, -1));
        vector<int> reform(n, 0);
        for(int i = 0; i < n; i++){
            if(i == 0){
                if(n == 1){
                    reform[i] = nums[i];
                    continue;
                } 
                reform[i] = min(nums[i] , nums[i+1]+1);
                continue;
            }
            if(i == n-1){
                reform[i] = min(nums[i], nums[i-1]+1);
                continue;
            }
            reform[i] = min(nums[i], nums[i-1]+1);
            reform[i] = min(reform[i], nums[i+1]+1);
        }

        return helper(1, reform[0], reform, n, 0);
    }
};