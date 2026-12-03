class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxim=0;
        int curr=0;
        for(int num:nums){
            if(num==1){curr+=1;
            maxim=max(maxim,curr);}
            else{curr=0;}
        }return maxim;
        
    }
};