class Solution {
public:
    vector<vector<int>> ans;

    void func(vector<int>& candidates, int target, vector<int>& v, int i) {
        if (target == 0) {
            ans.push_back(v);
            return;
        }

        for (int j = i; j < candidates.size(); j++) {

            // Skip duplicates at the same recursion level
            if (j > i && candidates[j] == candidates[j - 1])
                continue;

            if (candidates[j] > target)
                break;

            v.push_back(candidates[j]);

            func(candidates, target - candidates[j], v, j + 1);

            v.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        vector<int> v;
        func(candidates, target, v, 0);

        return ans;
    }
};