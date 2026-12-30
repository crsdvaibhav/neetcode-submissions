class Solution {
private:
    int numberofdays(vector<int>& weights, int capacity){
        long long load = 0;
        int count = 0;
        for(auto x : weights)
        {
            load += x;
            if(load > capacity){
                count++;
                load = x;
            } else if(load == capacity)
            {
                count++;
                load = 0;
            }
        }

        if(load > 0) count++;

        return(count);
    }

public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(), weights.end());
        int right = accumulate(weights.begin(), weights.end(), 0);
        int res = right;

        while(left <= right)
        {
            int capacity = left + (right-left)/2;
            int daysTaken = numberofdays(weights, capacity);

            if(daysTaken <= days){
                res = capacity;
                right = capacity-1;
            }else{
                left = capacity+1;
            }
        }

        return(res);
    }
};