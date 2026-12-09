class Solution {
public:
    bool isPerfectSquare(int num) {long long i=1;
    long long j=num;
    while(i<=j){
        long mid=i+(j-i)/2;
        if(mid*mid==num){return 1;}
        else if(mid*mid>num){j=mid-1;
        }else{i=mid+1;}
    }return 0;
        
    }
};