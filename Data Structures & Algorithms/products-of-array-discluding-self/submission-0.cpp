class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> left(nums.size(),1);
        vector<int> right(nums.size(),1);
        vector<int> res;
        int n= nums.size()-1;
        left[0] = nums[0];
        right[n] =  nums[n];
        for(int i=1; i<nums.size(); i++){
            left[i] = left[i-1] * nums[i];
            //right[] = right[i+1]*nums[nums.size()-1-i];
        }
        for(int i=n-1; i>=0; i--){
            right[i] = right[i+1]*nums[i];
        }
        
        for(int i=0; i<nums.size(); i++){
            if(i==0)
                res.push_back(right[i+1]);
            else if(i==n)
                res.push_back(left[i-1]);
            else
                res.push_back(left[i-1] * right[i+1]);
        }
        return res; 
    }
};
