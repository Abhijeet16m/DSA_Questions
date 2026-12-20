class Solution {
  public:
    int findDuplicate(vector<int>& arr, int k) {
        unordered_map<int, int> mp;
        for(int i: arr) mp[i]++;
        int res = INT_MAX;
        for(auto i: mp){
            if(i.second == k){
                res = min(res, i.first);
            }
        }
        if(res == INT_MAX) return -1;
        return res;
        
    }
};