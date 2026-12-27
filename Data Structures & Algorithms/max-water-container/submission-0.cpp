class Solution {
public:
    int maxArea(vector<int>& heights) {
        //int width=0;
        //int height=0;
        int left=0;
        int right= heights.size()-1;
        int res=0;
        while(left<right){
            //int width = right - left;
            int area = min(heights[left],heights[right]) * (right - left);
            res = max(res, area);
            if(heights[left] <= heights[right])
                left++;
            else
                right--;
            
        }
        return res;
    }
};
