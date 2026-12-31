class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int end=INT_MIN;
        int start=INT_MAX;
        int n=bloomDay.size();
        
        for(int i=0;i<n;i++){
            if(bloomDay[i]>end){
                end=bloomDay[i];
            }
            else if(bloomDay[i]<start){
                start=bloomDay[i];
            }
        }
        int ans=end;

        if((n/m)<k){return -1;}
        while(start<=end){
            int mid=start+(end-start)/2;
            int flowers=0;
            int bouquets=0;
            for(int i=0;i<n;i++){
                if(mid>=bloomDay[i]){
                    flowers+=1;
                    if(flowers==k){
                        bouquets+=1;
                        flowers=0;} }
                else{flowers=0;}
            }
            if(bouquets>=m){
                ans=mid;
                end=mid-1;
            }
            else{start=mid+1;}
        }return ans;
    
        
    }
};