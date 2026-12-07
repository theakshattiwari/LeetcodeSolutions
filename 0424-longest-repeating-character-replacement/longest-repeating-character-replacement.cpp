class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq (26,0);

        int left = 0;
        int maxi = 0;
        int maxFreq = 0;

        for(int r = 0; r<s.size(); r++){
            freq[s[r]-'A']++;

            maxFreq = max(maxFreq, freq[s[r]-'A']);

            while((r-left+1)-maxFreq > k){
                freq[s[left]-'A']--;
                left++;
            } 


            maxi = max(maxi, r-left+1);
        }

        return maxi;
    }
};