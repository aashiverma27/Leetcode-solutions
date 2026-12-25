class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int arrsum=0;
        int n=nums.size();
        for(int sum=0;sum<n;sum++){
            arrsum+=nums[sum];
        }
        for(int i=0;i<n;i++){
            int psum=0;
        for(int j=0;j<i;j++)
        psum+=nums[j];
        if(2*psum==arrsum-nums[i]){return i;}
        
        }
    return -1;}
};