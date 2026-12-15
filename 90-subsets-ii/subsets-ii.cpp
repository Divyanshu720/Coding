class Solution {
public:
    void comb(int i , vector<vector<int>>& ans,vector<int>& temp ,vector<int>& nums){
        ans.push_back(temp);
        for(int idx = i ;idx <nums.size(); idx++){
            if(idx >i && nums[idx]==nums[idx-1]){
                continue;
            }
            temp.push_back(nums[idx]);
            comb(idx+1 ,ans,temp ,nums );
            temp.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        sort(nums.begin(),nums.end());
        comb(0, ans, temp ,nums);
        return ans;

    }
};