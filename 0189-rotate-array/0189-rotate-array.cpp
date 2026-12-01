class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        k=k%n;
        {
        int i=0;
        int j=size(nums)-1;
        while(i<j){
            swap(nums[i],nums[j]);
            i++;
            j--;
        }}{
        int i=0;
        int j=k-1;
        while(i<j){
            swap(nums[i],nums[j]);
            i++;
            j--;
        }}
        int i=k;
        int j=size(nums)-1;
        while(i<j){
            swap(nums[i],nums[j]);
            i++;
            j--;
        } 
    }
};