class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        /* takes more extra space
        int n = nums.size();
        vector<int> pref(n);
        vector<int> suff(n);
        vector<int> res(n);
        pref[0] = 1;

        for(int i=1; i<n; i++)
            pref[i] = pref[i-1] * nums[i-1];

        suff[n-1] = 1;
        for(int i=n-2; i>=0; i--)
            suff[i] = suff[i+1] * nums[i+1];

        for(int i=0; i<n; i++)
            res[i] = pref[i] * suff[i];

        return res; */

        int n = nums.size();
        vector<int> res(n);
        res[0] = 1;
        for(int i=1; i<n; i++)
            res[i] = res[i-1] * nums[i-1];
        
        int postfix = 1;
        for(int i=n-1; i>=0; i--){  
            res[i] *= postfix;
            postfix *= nums[i];
        }

        return res;        
    }
};
