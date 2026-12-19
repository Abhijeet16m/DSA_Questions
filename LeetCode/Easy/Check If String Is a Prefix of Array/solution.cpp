class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int pos = 0;
        int n = s.size();
        int m = words.size();
        int i = 0;
        while(pos < n){
            if(i >= m) return false; 
            string t = words[i];
            i++;
            for(char j: t){
                if(pos >= n) return false;
                if(j != s[pos]){
                    return false;
                }
                pos++;
            }
        }
        return true;
    }
};