class Solution {
public:
    string resultingString(string s) {
       string st = "";
       for(char c:s){
        if(!st.empty()){
            char d = st.back();
            int t = abs(c-d);
            if(t==1||t==25){
                st.pop_back();
                continue;
            }
        }
        st.push_back(c);
       }
       return st;
    }
};