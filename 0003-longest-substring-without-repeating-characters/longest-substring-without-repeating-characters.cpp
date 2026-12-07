class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_map<char, int> freq;

        int left = 0;
        int maxi = 0;

        for(int r = 0; r<n; r++){
            freq[s[r]]++;

            while(freq[s[r]]>1){
                freq[s[left]]--;
                left++;
            }

            maxi = max(maxi, r-left+1);
        }

        return maxi;
    }
};