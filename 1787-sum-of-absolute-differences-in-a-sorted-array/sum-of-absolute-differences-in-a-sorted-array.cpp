class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n=nums.size();
        vector<int> prefix(n+1,0);
        for(int i=0;i<n;i++){
            prefix[i+1]=prefix[i]+nums[i];
        }
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            int left=(i*nums[i])-prefix[i];
            int right=(prefix[n]-prefix[i+1])-(n-1-i)*nums[i];
            ans[i]=left+right;
        }
        return ans;
    }
};