class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>pattern;
        for(int i=1;i<=numRows;i++)
        {vector<int>row;
        long long ans=1;
            for(int j=1;j<=i;j++){
                row.push_back(ans);
                ans=ans*(i-j)/(j);}
                pattern.push_back(row);
                
            
        }
        
        
     return pattern;   
    }
};