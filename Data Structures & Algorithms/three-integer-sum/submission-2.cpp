class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        unordered_map<string, vector<int>> mapZ;

        sort(nums.begin(), nums.end());
        int counter = 0;

        for(int i = 0; i < nums.size(); i++)
        {

            int right = nums.size() - 1;
            int middle = i + 1;

            while(middle < right)
            {
                if(nums[i] + nums[middle] + nums[right] == 0) 
                {

                    string key = to_string(nums[i]) + "," 
                        + to_string(nums[middle]) + "," 
                        + to_string(nums[right]);
                    mapZ[key] = {nums[i], nums[middle], nums[right]};
                    middle++;
                    right--;
                }
                else if(nums[i] + nums[middle] + nums[right] > 0) 
                {
                    right--;
                }

                else
                {
                    middle++;
                }
            }
        }


        vector<vector<int>> vec;

        for(auto &i : mapZ)
        {
            vec.push_back(i.second);
        }
        return vec;
        
    }
};
