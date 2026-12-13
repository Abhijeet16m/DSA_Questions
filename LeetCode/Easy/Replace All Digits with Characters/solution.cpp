class Solution {
public:
    string replaceDigits(string s) {
        int i = 0;
        int n = s.size();
        while(i < n){
            s[i+1] = s[i]+s[i+1]-'0';
            i+=2;
        }
        return s;
    }
};