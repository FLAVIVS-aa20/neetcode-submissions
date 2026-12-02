class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

    /*  Input: strs = ["eat","tea","tan","ate","nat","bat"]
        Output: [["bat"],["nat","tan"],["ate","eat","tea"]]     */

        //1- Calculating the sum of each word ascii chars


        long long MOD = 1e9 + 7;
        int default_ascii = 96;
        vector<long long> ascii_result;
        for(int i = 0; i < strs.size(); i++)
        {
            long long ascii_product = 1;

            for(int j = 0; j < strs[i].size(); j++)
            {
                ascii_product = (ascii_product * static_cast<long long>(strs[i][j] - default_ascii))  % MOD;

            }

            ascii_result.push_back(ascii_product);
        }

        unordered_map<long long, vector<string>> mapZ; // grouping the anagrams

        for(int i = 0; i < ascii_result.size(); i++)
        {
            long long val = ascii_result[i];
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

