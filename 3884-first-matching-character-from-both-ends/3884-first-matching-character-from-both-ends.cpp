class Solution {
public:
    int firstMatchingIndex(string s) {
        int l = 0;
        int n = s.size();
        int r = n-1;
        int idx = -1;
        while(l<=r){
            if(s[l]==s[r]){
                idx = l;
                break;
            }
            l++;
            r--;
        }
        return idx;
    }
};