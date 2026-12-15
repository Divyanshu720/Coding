class Solution {
public:
    void comb(string digits ,int idx ,vector<string>& ans, string temp, unordered_map<char,string> mpp){
    if (idx >= digits.length()){
        ans.push_back(temp);
        return ;
    }
    char ch = digits[idx];
    string str = mpp[ch];
    for (int i =0 ; i<str.length(); i++){
        temp.push_back(str[i]);
        comb(digits ,idx +1,ans , temp, mpp);
        temp.pop_back();
    }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        string temp = "";
        unordered_map<char,string> mpp;
        mpp['2']= "abc";
        mpp['3']= "def";
        mpp['4']= "ghi";
        mpp['5']= "jkl";
        mpp['6']= "mno";
        mpp['7']= "pqrs";
        mpp['8']= "tuv";
        mpp['9']= "wxyz";
        comb(digits,0, ans, temp ,mpp);
        return ans;






    }
};