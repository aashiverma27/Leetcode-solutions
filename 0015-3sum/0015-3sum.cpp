class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-2;i++){
            int j=i+1;
            int k=nums.size()-1;
            while(j<k){
                if(nums[j]+nums[k]+nums[i]==0){
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                }else if(nums[i]+nums[j]+nums[k]<0){
                    j++;
                }else{k--;}
            }
        }
    if(ans.empty()==1){return {};}
    int k=0;
    sort(ans.begin(),ans.end());
    for(int j=0;j<ans.size();j++){

        if(ans[k]!=ans[j]){
            k++;
            ans[k]=ans[j];
        }}
        ans.resize(k+1);
    
        
        return ans;
    }
};