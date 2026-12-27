class Solution {
public:
    string trafficSignal(int timer) {
        string signal ="Invalid";
        if(timer==0){signal="Green";}
        else if(timer==30){signal="Orange";}
        else if(timer>30&&timer<=90){signal="Red";}
        return signal;
        
    }
};