class Solution {
public:
    int mySqrt(int x) {
        int left = 0, right = x;
        int mid;

        while(left <= right)
        {
            mid = left + (right-left)/2;
            auto sq = (long long)mid*mid;
            
            if(sq==x)
            {
                return(mid);
            } else if(sq > x){
                right = mid-1;
            } else {
                left = mid+1;
            }
        }

        return(right);
    }
};