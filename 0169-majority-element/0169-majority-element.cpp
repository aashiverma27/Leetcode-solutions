class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        int n=nums.size();
        unordered_map<int, int>result;
        for(int num:nums){
            result[num]++;
            if(result[num]>(n/2)){
                return num;
            }
        }return 0;
        
        
        
    }
};