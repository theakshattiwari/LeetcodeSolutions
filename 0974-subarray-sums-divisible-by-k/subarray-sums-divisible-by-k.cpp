class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        int sum = 0;
        int count = 0;

        mp[0] = 1;
        
        for(int i : nums){
            sum += i;
            int rem = ((sum%k)+k)%k;
            count += mp[rem];
            mp[rem]++;
        }

        return count;
    }
};