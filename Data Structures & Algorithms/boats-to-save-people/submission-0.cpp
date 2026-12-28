class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int left=0, right = people.size()-1;
        int counter = 0;

        while(left <= right)
        {
            int sum = people[left] + people[right];
            if(sum > limit)
            {                
                right--;
            }else
            {
                left++; right--;
            }
            counter++;
        }

        return(counter);
    }
};