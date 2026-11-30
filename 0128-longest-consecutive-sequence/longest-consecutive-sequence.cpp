class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int longest = 0;

        for(int i : st){
            if(st.find(i-1)==st.end()){
                int count = 1;
                int curr = i;

                while(st.find(curr+1)!=st.end()){
                    count++;
                    curr++;
                }

                longest = max(count,longest);
            }
        }

        return longest;
    
    }
};