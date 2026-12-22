class Solution {
public:
    void helper(vector<int>& a, int n, int idx, int sum, vector<int>& diary,
                vector<vector<int>>& res, int target) {

        // base case
        if (idx == n) {
            if (sum == target)
                res.push_back(diary);

            return;
        }

        helper(a, n, idx+1, sum, diary, res, target);

        if(sum <= target){
            diary.push_back(a[idx]);
            sum+=a[idx];
            helper(a, n, idx, sum, diary, res, target);
            sum-=a[idx];
            diary.pop_back();
        }
        return;
    }

    vector<vector<int>> combinationSum(vector<int>& a, int target) {
        int n = a.size();
        int idx = 0;
        int sum = 0;
        vector<int> diary;
        vector<vector<int>> res;

        helper(a, n, idx, sum, diary, res, target);
        return res;
    }
};