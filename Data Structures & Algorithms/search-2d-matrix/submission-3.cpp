class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();

        // find in rows
        int left = 0, right = m-1;

        while(left <= right)
        {
            int mid = left + (right-left)/2;
            int ele = matrix[mid][0];
            if(ele == target)
            {
                return(true);
            } else if(ele > target)
            {
                right = mid-1;
            } else {
                left = mid+1;
            }
        }

        if(right < 0) return(false); // as nothing there

        // search row
        int l = 1, r = n-1;
        while(l <= r)
        {
            int m = l + (r-l)/2;
            int ele = matrix[right][m];

            if(ele == target)
            {
                return(true);
            } else if(ele > target)
            {
                r = m-1;
            } else {
                l = m+1;
            }
        } 

        return(false);
    }
};
