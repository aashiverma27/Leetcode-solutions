class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>ans;
        for(string c:arr){
            if(count(arr.begin(),arr.end(),c)==1){
                ans.push_back(c);
            }}
        if(ans.size()>=k){
            return ans[k-1];}
            else
            {return "";}
        
    }
};