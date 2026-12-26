class Solution {
public:
    string minWindow(string s, string t) {
        
        unordered_map<char, int>need, window;

        for(char i : t){
            need[i]++;
        }

        int required = need.size();
        int l = 0;
        int formed = 0;
        // int right = 0;
        int minLen = INT_MAX;
        int start = 0;

        for(int r = 0; r<s.size(); r++){
            window[s[r]]++;
            if(need.count(s[r]) && window[s[r]]==need[s[r]]){
                formed++;
            }

             while (formed == required) {

                int len = r - l + 1;

                if (len < minLen) {
                    minLen = len;
                    start = l;
                }

                char leftChar = s[l];
                window[leftChar]--;

                if (need.count(leftChar) &&
                    window[leftChar] < need[leftChar]) {
                    formed--;
                }

                l++;
            }


        }

        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};
