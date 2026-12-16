class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        vector<int>arr(101);
        int sum=0;
        for(int num:nums)
            arr[num]++;

        for(int i=0;i<arr.size();i++){
            if(arr[i]==1){sum+=i;}
        }return sum;

        
        
        
    }
};