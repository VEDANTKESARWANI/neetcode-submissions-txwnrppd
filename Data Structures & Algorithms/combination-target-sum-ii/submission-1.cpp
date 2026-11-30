class Solution {
   public:
set<vector<int>> s;
    void func(vector<int>& candidates,int target,vector<int>v,int i)
    {
        if(target==0)
        {
            s.insert(v);
            return ;
        }
        if(target<0 or i>=candidates.size())
        {
            return ;
        }   
        if(target-candidates[i]>=0)
        {
            v.push_back(candidates[i]);
            func(candidates,target-candidates[i],v,i+1);
            v.pop_back();
        }
        func(candidates,target,v,i+1);


    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        vector<int>v;
        sort(candidates.begin(), candidates.end());
        func(candidates,target,v,0);
        vector<vector<int>>ans;
        for(auto x:s)
        {
            ans.push_back(x);
        }
        return ans;
    }
};
