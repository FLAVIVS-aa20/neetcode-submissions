class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        vector<int> indices;

        int left = 0;
        int right = numbers.size() - 1;
    

        while(left < right)
        {
            if(numbers[left] + numbers[right] == target)
            {
                indices.push_back(left + 1);
                indices.push_back(right + 1);
                return indices;
            }
            else if(numbers[left] + numbers[right]> target) right--;
            else left++;
        }
        
        return indices;
    }
};
