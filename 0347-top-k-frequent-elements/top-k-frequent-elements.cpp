class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> feq;

        for(int i : nums){
            feq[i]++;
        }

        vector<vector<int>> bucket(nums.size()+1);

        for(auto& entry : feq){
            int number = entry.first;
            int count = entry.second;

            bucket[count].push_back(number);
        }

        vector<int> result;

        for(int i = nums.size(); i>=0; i--){
            for(int j : bucket[i]){
                result.push_back(j);

                if(result.size()==k){
                    return result;
                }
            }
            
        }

        return result;

        
    }
};