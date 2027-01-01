class Solution {
public:
    int firstOc(vector<int>& nums, int target){
        int l = 0;
        int r = nums.size()-1;
        int ans = -1;

        while(l<=r){
            int mid = l+(r-l)/2;
            if(nums[mid]==target){
                ans = mid;
                r = mid-1;
                
            }else if(nums[mid]<target){
                l = mid+1;
            }else if(nums[mid]>target){
                r = mid-1;
            }
        }

        return ans;
    }

    int lastOc(vector<int>& nums, int target){
        int l = 0;
        int r = nums.size()-1;
        int ans = -1;

        while(l<=r){
            int mid = l+(r-l)/2;
            if(nums[mid]==target){
                ans = mid;
                l = mid+1;
                
            }else if(nums[mid]<target){
                l = mid+1;
            }else if(nums[mid]>target){
                r = mid-1;
            }
        }

        return ans;
        
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int firstO = firstOc(nums,target);
        if(firstO==-1){
            return {-1,-1};
        }

        int lastO = lastOc(nums,target);

        return {firstO,lastO};
    }
};