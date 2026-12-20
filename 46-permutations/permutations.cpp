class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;
    vector<int> used;
    void solve(vector<int> &nums){
        if(path.size()==nums.size()){
            ans.push_back(path);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(used[i]) continue;
            used[i]=1;
            path.push_back(nums[i]);
            solve(nums);
            used[i]=0;
            path.pop_back();

        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        used.resize(n);
        solve(nums);
        return ans;
    }
};