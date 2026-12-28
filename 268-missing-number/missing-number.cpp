class Solution {
public:
    int missingNumber(vector<int>& arr) {
        int n = arr.size();
        int total = 0;
        int ans = 0;
        for(int i = 0; i < n+1; i++){
            total += i;
        }
        for(int i = 0; i < n; i++){
            ans = ans + arr[i];
        }
        int final = total - ans; 
        return final;
    }
};