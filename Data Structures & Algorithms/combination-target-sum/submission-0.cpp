class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        vector<int> current;
        backtrack(nums, target, 0, current, result);
        
        return result;
    }

private:
    void backtrack(const vector<int>& nums, int remaining, int start, 
                   vector<int>& current, vector<vector<int>>& result) {
        if (remaining == 0) {
            result.push_back(current);
            return;
        }

        for (int i = start; i < nums.size(); ++i) {
            if (nums[i] > remaining) {
                break;
            }

            current.push_back(nums[i]);

            backtrack(nums, remaining - nums[i], i, current, result);
            current.pop_back();
        }
    }
};
