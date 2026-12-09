class Solution {

private:

void solve(string digits ,vector<string> &ans , string out ,int idx, string mp[]){

    if( idx >= digits.length()){

        ans.push_back(out);
    return;
    }


    int value = digits[idx] -'0' ;
    string ss = mp[value];

    for(int i = 0 ; i < ss.length() ; i++ ){

        out.push_back(ss[i]);    
        solve(digits , ans , out , idx+1 , mp);
        out.pop_back(); 
    }
}


public:
    vector<string> letterCombinations(string digits) {

        vector<string> ans;
        string out = "";
        int idx = 0;

        string mp[10]= { "" , "" , "abc" , "def" , "ghi" , "jkl" , "mno" , "pqrs" , "tuv" , "wxyz"};

        solve( digits , ans , out , idx , mp);

        return ans ;
 
    }
};