class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        set<vector<int>> store;

        for(int i = 0; i<n; i++)
        {
            for(int j=i+1; j<n; j++)
            {
                auto t = target - (long long)(nums[i]+nums[j]);
                int left = j+1, right = n-1;
                while(left < right)
                {
                    auto sum = (long long)(nums[left] + nums[right]);
                    if(sum == t)
                    {
                        vector<int> ans = {nums[i], nums[j], nums[left], nums[right]};
                        sort(ans.begin(), ans.end());
                        store.insert(ans);

                        left++;
                        right--;
                    } else if(sum < t){
                        left++;
                    }else
                    {
                        right--;
                    }
                }
            }
        }

        vector<vector<int>> out;
        for(auto x : store)
        {
            out.push_back(x);
        }

        return(out);
    }
};