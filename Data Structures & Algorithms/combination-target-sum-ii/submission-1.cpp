
class Solution {
public:
    vector<vector<int>> ans;

    void helper(int idx, int n, vector<int>& temp,
                vector<int>& nums, int target) {

        if(target == 0) {
            ans.push_back(temp);
            return;
        }

        if(idx == n) return;
        for(int i=idx;i<n;i++){
            if(i>idx && nums[i] == nums[i-1]) continue;
            if(nums[i]>target) break;
            temp.push_back(nums[i]);
            helper(i+1,n,temp,nums,target-nums[i]);
            temp.pop_back();
        }
        
    }

    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        ans.clear();
        sort(nums.begin(),nums.end());
        int n = nums.size();
        vector<int> temp;

        helper(0, n, temp, nums, target);

        return ans;
    }
};
