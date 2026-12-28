class Solution {
public:
    bool isHappy(int n) {
        
        int sum=0;
        //int temp = n;
        while(n>0)
        {
            sum += ((n%10)*(n%10));
            n /= 10;
        }

        if(sum==1)
            return true;
        else if(sum/10>0)
            return isHappy(sum);
        else
            return false;

    }
};
