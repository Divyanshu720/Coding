class Solution {
public:
    void comb(int target ,int sum ,int k, int i ,vector<int>& temp ,vector<vector<int>>& ans ){
        if (k==0){
            if (sum == target){
                ans.push_back(temp);
                return ;
            }
            return ;
        }
        if ( i>9){
            return ;
        }
        temp.push_back(i);
        comb(target, sum+i , k-1, i+1 ,temp, ans);
        temp.pop_back();
        comb(target, sum,k, i+1 ,temp, ans);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> temp;
        vector<vector<int>> ans;
        comb(n ,0 ,k ,1,temp ,ans);
        return ans;
    }
};