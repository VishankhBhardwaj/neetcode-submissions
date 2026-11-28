class Solution {
public:
    int ans = 0;
    void helper(int idx,int n,int curr,vector<int>&nums){
        if(idx == n){
            ans+=curr;
            return;
        }
        helper(idx+1,n,curr^nums[idx],nums);
        helper(idx+1,n,curr,nums);
    }
    int subsetXORSum(vector<int>& nums) {
        int n = nums.size();
        helper(0,n,0,nums);
        return ans;
    }
};