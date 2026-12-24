class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        /* LESS OPTIMAL SOLUTION
        sort(nums.begin(),nums.end());
        for(int i = 1; i<nums.size();i++){
            if(nums[i-1] == nums[i])
                return true;
        }
        return false;*/

        unordered_set<int> mpp;
        for(int it: nums){
            if(mpp.count(it))
                return true;
            mpp.insert(it);
        }
        return false;
    }
};