class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i: nums) mp[i]++;
        vector<int> v;
        for(int i = 1; i <= n; i++){
            if(mp[i] == 0) v.push_back(i);
        }
        return v;
    }
};