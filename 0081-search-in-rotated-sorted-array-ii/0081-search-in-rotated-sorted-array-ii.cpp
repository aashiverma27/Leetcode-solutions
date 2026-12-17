class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int i=0;
        int j=nums.size()-1;
        while(i<=j){
            int mid=i+(j-i)/2;
            if(nums[mid]==target){return 1;break;}

        // Case due to duplicates so shrinking the start and end position

            else if(nums[mid]==nums[i]&&nums[mid]==nums[j]){
                i++;
                j--;
                continue;
            }
        // checking if left half sorted 
            else if(nums[i]<=nums[mid]){
                if(nums[i]<=target&& nums[mid]>target){
                    j=mid-1;}
                    else{i=mid+1;}}

        // checking if right half sorted           
                    else{
                        if(nums[j]>=target&&nums[mid]<target){i=mid+1;}
                        else{j=mid-1;}}
                 }return 0;

        
    }
};