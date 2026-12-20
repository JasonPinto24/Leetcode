class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;
    void solve(int i,vector<int> &nums,int target){
        if(i==nums.size()){
            if(target==0) ans.push_back(path);
            return;
        }
        if(nums[i]<=target){
            path.push_back(nums[i]);
            solve(i,nums,target-nums[i]);
            path.pop_back();
        }
        solve(i+1,nums,target);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        solve(0,candidates,target);
        return ans;
    }
};