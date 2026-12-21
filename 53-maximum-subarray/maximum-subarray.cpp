class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=INT_MIN;
        int currsum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            currsum=max(nums[i],currsum+nums[i]);
            ans=max(ans,currsum);
        }
        return ans;
    }
};