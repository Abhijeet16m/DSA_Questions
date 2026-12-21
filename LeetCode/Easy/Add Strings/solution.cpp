class Solution {
public:
    string addStrings(string num1, string num2) {
        string res = "";
        int i = num1.size()-1;
        int j = num2.size()-1;
        int carry = 0;
        while(i >= 0 || j >= 0){
            int a = 0, b = 0;
            if(i >= 0) a = num1[i] - '0';
            if(j >= 0) b = num2[j] - '0';
            int temp = a+b+carry;
            carry = temp/10;
            res += (char)(temp%10 + '0');
            i--;
            j--;
        }
        if(carry != 0) res += (carry + '0');
        reverse(res.begin(), res.end());
        return res;
    }
};