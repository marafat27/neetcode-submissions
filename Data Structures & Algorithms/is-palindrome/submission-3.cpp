class Solution {
public:    
    bool isPalindrome(string s) {

        int low=0;
        int high=s.length()-1;
        
        while(low<high){
            while(!isalnum(s[low]) && low<high)
                low++;
            while(!isalnum(s[high]) && high>low)
                high--;
            if(low>high)
                ;
            if(tolower(s[low])!=tolower(s[high])){
                return false;
            }
                low++;
                high--;
            
        }
        return true;
    }
};
