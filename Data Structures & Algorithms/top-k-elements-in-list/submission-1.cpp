class Solution {
public:


    static bool CompareTwoFrequencies(const pair<int, int>& a, const pair<int, int>& b)
        {
            return a.second > b.second;
        }

    vector<int> topKFrequent(vector<int>& nums, int k) {

        /*Input: nums = [1,2,2,3,3,3], k = 2    
          Output: [2,3]

          Input: nums = [7,7], k = 1
          Output: [7]

          Input: nums = [-1, -1], k = 1
          Output: [-1]
          */


        //[1,2,2,3,3,3]
        //[0,1,2,3,4,5]
        //[0,1,2,3,0,0]

        unordered_map<int , int> Freq;

        for(int num : nums)
        {
            Freq[num] ++;
        }

        vector<pair<int, int>> sortFreq(Freq.begin(), Freq.end());

        

        sort(sortFreq.begin(), sortFreq.end(), CompareTwoFrequencies);

        vector<int> vec;

        for(int i = 0; i < k; i++)
        {
            vec.push_back(sortFreq[i].first);
        }

        return vec;


    }
};

