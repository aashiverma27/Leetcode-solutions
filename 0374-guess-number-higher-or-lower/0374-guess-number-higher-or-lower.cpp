/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) { long long i=1;
    long long j=n;
    while(i<=j){
        long pick=i+(j-i)/2;
        int res=guess(pick);
        if(res==0)
        {return pick;}
        else if(res==1){
        i=pick+1;}
        else{
        j=pick-1;}
    }return {};
      
    }
};