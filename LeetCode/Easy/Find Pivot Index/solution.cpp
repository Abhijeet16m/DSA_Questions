class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        unordered_map<int, int> prefix;
        int n = nums.size(), curr = 0;
        for(int i = 0; i < n; i++){
            curr += nums[i];
            prefix[i] = curr;
        }
        for(int i = 0; i < n; i++){
            if(prefix[i-1] == (prefix[n-1]-prefix[i])) return i;
        }
        return -1;
    }
};