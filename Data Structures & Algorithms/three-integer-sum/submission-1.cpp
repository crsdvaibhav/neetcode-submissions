class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> store;
        sort(nums.begin(), nums.end());

        for(int i=0; i<nums.size(); i++)
        {
            int target = -nums[i];
            int j=i+1, k=nums.size()-1;
            while(j < k)
            {
                //if(j==i) j++;
                //if(k==i) k--;

                int sum = nums[j] + nums[k];
                if(sum == target) {
                    vector<int> found = {nums[i], nums[j], nums[k]};
                    sort(found.begin(), found.end());
                    store.insert(found);
                    j++; k--;
                } else if ( sum < target ) {
                    j++;
                } else {
                    k--;
                }
            }
        }

        vector<vector<int>> ans;
        for(auto x:store)
        {
            ans.push_back(x);
        }

        return(ans);
    }
};
