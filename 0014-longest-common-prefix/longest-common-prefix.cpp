class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string pri = strs[0];

        for(int i = 1; i<strs.size(); i++){
            int j = 0;
            while(j<pri.size() && j<strs[i].size() && pri[j]==strs[i][j]){
                j++;
            }

            pri = pri.substr(0,j);

            if(pri.empty()){
                return pri;
            }
        }

        return pri;

    }
};