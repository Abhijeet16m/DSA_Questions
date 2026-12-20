class Solution {
  public:
    string countryAtWar(vector<int>& arr1, vector<int>& arr2) {
        int a = 0;
        int b = 0;
        int n = arr1.size();
        for(int i = 0; i < n; i++){
            if(arr1[i] > arr2[i]) a++;
            if(arr2[i] > arr1[i]) b++;
        }
        if(a > b){
            return "A";
        }
        if(b > a){
            return "B";
        }
        return "DRAW";
    }
};