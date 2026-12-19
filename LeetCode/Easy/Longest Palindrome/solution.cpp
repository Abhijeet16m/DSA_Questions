class Solution {
public:
    int longestPalindrome(string s) {
        map<char, int> mp;
        for(char i: s){
            mp[i]++;
        }
        int res = 0;
        bool flag = false;
        for(auto i: mp){
            if(i.second%2 == 0) res+=i.second;
            else{
                if(!flag){
                    res += i.second;
                    flag = !flag;
                }
                else{
                    res += (i.second - 1);
                }
            }
        }
        return res;
    }
};