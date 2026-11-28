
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

        if(nums[idx] <= target) {
            temp.push_back(nums[idx]);

            helper(idx, n, temp, nums, target - nums[idx]);

            temp.pop_back();
        }

        helper(idx + 1, n, temp, nums, target);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        ans.clear();

        int n = nums.size();
        vector<int> temp;

        helper(0, n, temp, nums, target);

        return ans;
    }
};
