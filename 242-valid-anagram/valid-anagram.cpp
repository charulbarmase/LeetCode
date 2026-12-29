class Solution {
public:
    bool isAnagram(string s, string t) {
        int arr[26] = {};
        for(int i = 0 ; i < s.length(); i++){
            int index = s[i] - 'a';
            arr[index]++;
           
        }
        for(int i = 0 ; i < t.length(); i++){
            int index = t[i] - 'a';
            arr[index]--;
           
        }

        for(int i = 0; i < 26; i++){
            if(arr[i] != 0){
                return false;
            }
        }
        return true;
    }
};