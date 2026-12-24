class Solution {
public:
    int expend(string s, int l, int r){
        int len = s.size();
        while(l>=0 && r<len && s[l]==s[r]){
            l--;
            r++;
        }

        return r-l-1;
    }
    string longestPalindrome(string s) {
        int start = 0;
        int maxL = 1;

        for(int i = 0; i<s.size(); i++){
            int odd = expend(s, i, i);
            int even = expend(s,i,i+1);

            int len = max(odd,even);
            if(len > maxL){
                maxL = max(len, maxL);

                start = i - ((len-1)/2);
            }
            
        }

        return s.substr(start,maxL);
    }
};