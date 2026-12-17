class Solution {
public:
    int countEven(int num) {int count=0;int i=1;
        for(int i=1;i<=num;i++){
            int ans=0;
            int temp=i;
            while (temp>0){
                
                ans=ans+temp%10;
                temp/=10;}
                if (ans%2==0){count++;}

            
        }return count;
    }
};