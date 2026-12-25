class Solution {
public:
    int expend(string s, int l, int r){
        int count = 0;
        while(l>=0 && r<s.size() && s[l]==s[r]){
            l--;
            r++;
            count++;
        };
        // count++;

        return count;
    }
    int countSubstrings(string s) {
        int start = 0;
        int maxi = 0;

        for(int i = 0; i<s.size(); i++){
            int odd = expend(s,i,i);
            int even = expend(s,i,i+1);

            maxi = maxi+odd+even;
        }




        return maxi;
    }
};