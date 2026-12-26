class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int >result;
        for(int num:bulbs){
            result[num]++;
        }
        vector<int>count;
        for(int i=0;i<result.size();i++){
            if(result[i]%2!=0){
                count.push_back(i);
            }
        }
        return count;
        
    }
};