class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string, vector<string>> mapZ;

        for(int i = 0; i < strs.size(); i++)
        {
            string temp = strs[i];
            sort(temp.begin(), temp.end());
            mapZ[temp].push_back(strs[i]);
        }

        vector<vector<string>> vec;

        for(auto &i : mapZ)
        {
            vec.push_back(i.second);
        }
        return vec;
    }
};
