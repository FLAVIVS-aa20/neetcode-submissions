class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<int> ascii_sum;

        for(int i = 0; i < strs.size(); i++)
        {

            int ascii_val = 0;
            for(int j = 0; j < strs[i].size(); j++)
            {

                if(ascii_val == 0) ascii_val = static_cast<int>(strs[i][j]);
                else  ascii_val += static_cast<int>(strs[i][j]);
               
            }
            ascii_sum.push_back(ascii_val);
        }

        vector<vector<string>> result;
        vector<bool> isVisited(strs.size(), false);
        for(int i = 0; i < ascii_sum.size(); i++)
        {
            if(isVisited[i]) continue;
            vector<string> vec;
            for(int j = 0; j < ascii_sum.size(); j++)
            {
                if(!isVisited[j] && ascii_sum[i] == ascii_sum[j])
                {
                    vec.push_back(strs[j]);
                    isVisited[j] = true;
                } 
            }

            result.push_back(vec);
        }
        return result;
    }

};
