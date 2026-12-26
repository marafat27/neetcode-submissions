class Solution {
public:

    /*bool func(string &s, int low, int high){
        if(low>high)
            return true;

        while(!isalnum(s[low]) && low<high)
            low++;

        while(!isalnum(s[high]) && low<high)
            high--;

        if(tolower(s[low]) != tolower(s[high]))
            return false;
        else
            return func(s, ++low, --high);
    }*/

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

        //return func(s, 0, s.size()-1);
    }
};
