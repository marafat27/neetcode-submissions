class Solution {
public:
    bool isAnagram(string s, string t) {
              
        /*LESS OPTIMAL
        if(s.length() != t.length())
            return false;

        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        return s==t;*/
        if(s.length() != t.length())
            return false;
        unordered_map<char,int> s_map;
        unordered_map<char,int> t_map;

        for(int i=0;i<s.size();i++){
            t_map[s[i]]++;
            s_map[t[i]]++;
        }

        /*for(auto it: s){
            if(t_map.find(it) == t_map.end()){
                return false;
            }
            else if(t_map[it] != s_map[it])
                return false;
        }
        return true;*/
        return s_map == t_map;

    }
};
