class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int n=accounts.size();
        int richestperson=0;
        for(auto person:accounts){
            int richest=0;
            for(int wealth:person){
                richest+=wealth;
                
            }richestperson=max(richest,richestperson);
        }return richestperson;
        
    }
};