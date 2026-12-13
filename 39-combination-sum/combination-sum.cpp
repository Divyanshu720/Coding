class Solution {
public:
    void comb(vector<int>& candidates , int k , int i ,vector<int>& temp, vector<vector<int>>& ans,int sum){
        if (i == candidates.size()){
            if(sum == k){
            ans.push_back(temp);
            return;
            }
            else{
                return;
            }
        }
        else if(sum>k){
            return;
        }
        temp.push_back(candidates[i]);
        comb(candidates , k , i,temp ,ans ,sum+candidates[i]);
        temp.pop_back();
        comb(candidates , k , i+1,temp ,ans ,sum);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        comb(candidates ,target ,0 ,temp , ans, 0);
        return ans;
    }
};