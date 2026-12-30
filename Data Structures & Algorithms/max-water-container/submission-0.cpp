class Solution {
public:
    int maxArea(vector<int>& heights) {

        int left = 0;
        int right = heights.size() - 1;
        int maximum_area = 0;


        while(left < right)
        {
            
            int area = min(heights[right], heights[left]) * (right - left);
            maximum_area = max(maximum_area, area);


            if(heights[left] < heights[right]) left++;
            else right--;

        }

        return maximum_area;
        
    }
};
