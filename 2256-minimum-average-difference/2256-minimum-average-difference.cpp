class Solution {
public:
using ll  = long long;
    int minimumAverageDifference(vector<int>& nums) {
        ll sum = 0;
        int n = nums.size();
        for(int x:nums){
            sum+=x;
        }
        int idx = 0;
        ll presum = 0;
        ll postsum = 0;
        ll avgdiff = INT_MAX;
        for(int i=0;i<n;i++){
            presum+=nums[i];
            postsum = sum-presum;
            ll avg1 = int(presum/(i+1));
            ll avg2;
            if(i!=n-1){
            avg2 = int(postsum/(n-i-1));
            }else{
                avg2 = 0;
            }
             ll diff = abs(avg1-avg2);
             if(diff<avgdiff){
             avgdiff = diff;
             idx = i;
             }
        }
        return idx;
    }
};