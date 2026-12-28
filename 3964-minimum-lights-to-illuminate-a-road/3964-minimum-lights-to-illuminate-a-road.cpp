class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>lightilluminates(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int left=max(0,i-lights[i]);
                int right=min(n,i+lights[i]+1);
                lightilluminates[left]++;
                lightilluminates[right]--;}

            }for(int i=1;i<n;i++){lightilluminates[i]+=lightilluminates[i-1];
            }
            int count=0;
            int i=0;
            while(i<n){
                if(lightilluminates[i]>0){i++;}
                else{count++;
                i=min(i+3,n);}
            }return count;
        
        
    }
};