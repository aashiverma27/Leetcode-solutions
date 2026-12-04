class Solution {
public:
    bool check(vector<int>& nums) {
        int i=0;
        int j=nums.size();
        int count=0;
        for(i=0;i<j;i++){
            if(nums[i]>nums[(i+1)%j]){
                count++;
            }
        }
        
    return count<=1;}
};