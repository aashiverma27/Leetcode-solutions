class Solution {
public:
    int secondHighest(string s) {
        int first=-1;
        int second=-1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])==1)
            {int d=s[i]-'0';
            if(d>first){
                second=first;
                first=d;
            }else if(d>second&&d<first)
            {second=d;}}
        }return second;
        
        
        
    }
};