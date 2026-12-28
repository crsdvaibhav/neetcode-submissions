class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0, right = heights.size()-1;
        int m = 0;
        while(left < right)
        {
            int area = (right-left) * min(heights[left], heights[right]);
            m = max(m, area);
            if(heights[left] > heights[right])
            {
                right--;
            }else
            {
                left++;
            }            
        }

        return(m);
    }
};
