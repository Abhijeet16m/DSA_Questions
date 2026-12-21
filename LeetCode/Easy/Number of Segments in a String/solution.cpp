class Solution {
public:
    int countSegments(string s) {
        if(s.size() == 0) return 0;
        int i = 0;
        int j = 0;
        int n = s.size();
        int count = 0;
        while(j < n){
            while(i < n && s[i] == ' ') i++;
            j = i;
            while(j < n && s[j] != ' ') j++;
            if(i == j) break;
            count++;
            i = j;
        }
        return count;
    }
};