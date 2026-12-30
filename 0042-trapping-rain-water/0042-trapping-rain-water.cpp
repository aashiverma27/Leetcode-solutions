class Solution {
public:
    int trap(vector<int>& height) {
    
    int j=height.size()-1;
    int i=0;
    int total=0;
    int left=0;
    int right=0;
    while(i<j){
        left=max(height[i],left);
        right=max(height[j],right);
        if(left<right){
            total+=left-height[i];
            i++;
        }
        else {
            total+=right-height[j];
        j--;}
    } return total;
        
    }
};