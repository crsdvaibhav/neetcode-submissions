class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> prefix;
        int write = 0;
        for(int i=0; i<nums.size(); i++)
        {
            if(!prefix.size() || prefix[write-1]!=nums[i])
            {
                prefix.push_back(nums[i]);
                nums[write] = nums[i];
                write++;
            }
        }
        return(write);
    }
};

// 1 1 1 2 3 4

// 