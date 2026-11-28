
class Solution {
public:
    vector<vector<int>> ans;

    void helper(int num, vector<int>& temp, int n, int k) {

        if(temp.size() == k) {
            ans.push_back(temp);
            return;
        }

        if(num > n) return;

        // Don't take num
        helper(num + 1, temp, n, k);

        // Take num
        temp.push_back(num);
        helper(num + 1, temp, n, k);
        temp.pop_back();
    }

    vector<vector<int>> combine(int n, int k) {
        ans.clear();

        vector<int> temp;
        helper(1, temp, n, k);

        return ans;
    }
};
