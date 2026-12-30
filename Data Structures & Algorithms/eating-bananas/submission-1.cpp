class Solution {
private:
    long long hoursTaken(vector<int>& piles, int k){
        long long count = 0;
        
        for(auto x : piles) count += ceil(static_cast<double>(x)/k);

        return(count);
    }

public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left  = 1;
        int right = *max_element(piles.begin(), piles.end());
        int res = right;

        while(left <= right)
        {
            int speed = left + (right-left)/2;
            long long hours = hoursTaken(piles, speed);

            if(hours > h) {
                left = speed+1;
            } 
            else {
                res = speed;
                right = speed-1;
            } 
        }

        return(res);
    }
};
