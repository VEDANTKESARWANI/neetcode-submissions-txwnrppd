class Solution {
public:


    vector<vector<int>>ans;
    void func(vector<int>&nums,int i,vector<int>&v,int target)
    {
        if(target==0)
        {
            ans.push_back(v);
            return ;
        }
        if(i==nums.size() )
        {
            return;
        }
        
        if(target-nums[i]>=0)
        {
         v.push_back(nums[i]);

        func(nums,i,v,target-nums[i]);
        v.pop_back();        }
               
        func(nums,i+1,v,target);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
            vector<int>v;
            func(nums,0,v,target);
            return ans;


    }
};
