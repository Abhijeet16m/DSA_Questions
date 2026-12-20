class Solution {
  public:
    int gcd(int a, int b){
        if(b == 0) return a;
        return gcd(b, a%b);
    }
    int equalLength(vector<int>& arr) {
        int temp = arr[0];
        for(int i: arr){
            temp = gcd(temp, i);
        }
        return temp;
    }
};