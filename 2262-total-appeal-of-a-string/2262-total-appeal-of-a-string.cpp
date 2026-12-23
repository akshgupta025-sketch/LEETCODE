
class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int n = s.size();

        vector<int>last(26,-1);
        for(int i=0;i<n;i++){
            int x = n-i; //aage kitne substring me unique
            int y = i-last[s[i]-'a']; //and prev latest visit se kitne me aaye
            //ab total combination k liye multiply taki sub substring ka cover ho jaye
            ans+=1LL*x*y;
            last[s[i]-'a']=i;
        }
        return ans;
    }
};
