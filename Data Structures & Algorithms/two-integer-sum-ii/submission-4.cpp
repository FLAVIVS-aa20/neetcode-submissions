class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        vector<int> indices;

        int left = 1;
        int right = numbers.size();
    

        while(left < right)
        {
            if(left + right == target)
            {
                indices.push_back(left);
                indices.push_back(right);
                return indices;

            }
            else if(left + right > target) right--;
            else left++;
        }
        
        return indices;
    }
};
