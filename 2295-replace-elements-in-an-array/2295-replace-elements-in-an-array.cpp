class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& opr) {
        int n  = nums.size();
        int m = opr.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
        mp[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int req = opr[i][0];
            int ch = opr[i][1];
            int idx = mp[req];
             nums[idx] = ch;
             mp[ch] = idx;
        }
        return nums;
    }
};