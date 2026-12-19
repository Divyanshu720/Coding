class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int> mpp;
        int count =0;
        for(int i = 0; i<nums.size();i++){
            if (mpp.find(nums[i])!= mpp.end()){
                count++;
            }
            mpp[nums[i]]++;
        }
        return count;
    }
};