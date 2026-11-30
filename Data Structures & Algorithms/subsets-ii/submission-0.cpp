class Solution {
public:
set<vector<int>> s;
    void func(vector<int>& candidates,int target,vector<int>v,int i)
    {
        if(i>=candidates.size())
        {
            s.insert(v);
            return ;
        }
       
        
  
        v.push_back(candidates[i]);
        func(candidates,target,v,i+1);
        v.pop_back();
        func(candidates,target,v,i+1);

       

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>v;
        sort(nums.begin(), nums.end());
        func(nums,0,v,0);
        vector<vector<int>>ans;
        for(auto x:s)
        {
            ans.push_back(x);
        }
        return ans;
    }
};
