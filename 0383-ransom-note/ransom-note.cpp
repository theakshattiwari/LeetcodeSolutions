class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> ans;

        for(char i : magazine){
            ans[i]++;
        }
        for(char i : ransomNote){
            if(ans[i]==0){
                return false;
            }

            ans[i]--;
        }


        return true;
    }
};