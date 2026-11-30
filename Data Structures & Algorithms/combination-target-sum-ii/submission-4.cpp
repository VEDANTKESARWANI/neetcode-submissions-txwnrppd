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
        
       for(int j=i;j<candidates.size();j++)
       {
        if(target-candidates[j]<0)
        {
            break;
        }
        if(j>i and candidates[j]==candidates[j-1] )
        {
            continue;
        }
        v.push_back(candidates[j]);
        func(candidates,target-candidates[j],v,j+1);
        v.pop_back();
       }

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
