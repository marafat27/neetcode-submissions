class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char,char> key = {
            { ')','('},
            { '}', '{'},
            { ']','[' }
        };
        for(auto ch: s){
            if(key.count(ch)){
                if(!st.empty() && st.top() == key[ch])
                    st.pop();
                else
                    return false;
            }
            else
                st.push(ch);
        }

        return st.empty();
    }
};
