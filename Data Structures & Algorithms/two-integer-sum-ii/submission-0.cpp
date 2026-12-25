class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        vector<int> indices;

        int left = 0;
        int right = numbers.size() - 1;
    

        while(left < right)
        {
            if(left + right == target && left != 0)
            {
                indices.push_back(left);
                indices.push_back(right);
                break;
            }
            else if(left + right > target) right--;
            else left++;
        }
        
        return indices;
    }
};
