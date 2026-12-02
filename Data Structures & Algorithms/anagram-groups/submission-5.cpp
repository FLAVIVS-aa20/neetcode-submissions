class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

    /*  Input: strs = ["eat","tea","tan","ate","nat","bat"]
        Output: [["bat"],["nat","tan"],["ate","eat","tea"]]     */

        //1- Calculating the sum of each word ascii chars

        vector<unsigned long long> ascii_result;
        for(int i = 0; i < strs.size(); i++)
        {
            unsigned long long ascii_sum = 0;

            for(int j = 0; j < strs[i].size(); j++)
            {
                if(ascii_sum == 0) ascii_sum = static_cast<int>(strs[i][j]);
                else ascii_sum *= static_cast<int>(strs[i][j]);

            }

            ascii_result.push_back(ascii_sum);
        }

        unordered_map<unsigned long long, vector<string>> mapZ; // grouping the anagrams

        for(int i = 0; i < ascii_result.size(); i++)
        {
            int val = ascii_result[i];
            mapZ[val].push_back(strs[i]);
        }
        
        vector<vector<string>> vec; // pushing the group of anagram vectors inside outer vector


        for(auto &i : mapZ)
        {
            vec.push_back(i.second);
        }

        return vec;
    }
};

