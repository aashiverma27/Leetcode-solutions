class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int start=1;
        long long end=1;
        long long n=piles.size();
        for(int i=0;i<n;i++){
            if(piles[i]>end){end=piles[i];}}
        int ans=end;
        while(start<=end){
            int mid=start+(end-start)/2;
            long long hour=0;
            for(int i=0;i<n;i++){
                hour+=ceil(double(piles[i])/mid);}
                if(hour<=h){
                    ans=mid;
                    end=mid-1;
                }else{start=mid+1;}
        }  return ans;
        
    }
};