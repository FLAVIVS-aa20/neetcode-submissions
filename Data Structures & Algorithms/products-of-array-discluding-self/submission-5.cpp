class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        vector<int> vec;
        int Prefix_Product = 1;

        int left = 0;
        while(left < nums.size())
        {
            vec.push_back(Prefix_Product);
            Prefix_Product = Prefix_Product * nums[left];
            left++;
        }

        int suffix_product = 1;
        int right = nums.size() - 1;
        while(right >= 0)
        {
            vec[right] = vec[right] * suffix_product;
            suffix_product = suffix_product * nums[right];
            right--;
        }

        return vec;

    }
};
