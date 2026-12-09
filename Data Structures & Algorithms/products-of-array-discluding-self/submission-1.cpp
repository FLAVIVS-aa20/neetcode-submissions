class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        

        vector <int> vec;
        int i = 0;
        //Input: [1,2,4,6]
        //Output: [48,24,12,8]

        while(i < nums.size())
        {

            int left = 0;
            int right = nums.size() - 1;
            long long Prefix_Product = 1;

            while(left <= right)
            {
                if(left == i) left++;

                else{

                    Prefix_Product = Prefix_Product * nums[left];
                    left++;
                }
            }

            vec.push_back(Prefix_Product);
            i++;
        }

        return vec;
    }
};

