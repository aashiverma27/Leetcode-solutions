class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int product=1;
        int suffix=1;
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            if(product==0){product=1;}
            if(suffix==0){suffix=1;}
            product*=nums[i];
            suffix*=nums[n-1-i];
            maxi=max({maxi,suffix,product});

        
            

        }return maxi;
        
    }
};