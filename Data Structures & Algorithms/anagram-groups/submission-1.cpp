class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        

        vector<string> vec;
        for(int i = 0; i < strs.size(); i++)
        {

            string temp = strs[i];
            sort(temp.begin(), temp.end());
            vec.push_back(temp);

        }


        vector<vector<string>> result;
        vector<bool> isVisited(vec.size(), false);

        for(int i = 0; i < vec.size(); i++)
        {
            if(isVisited[i]) continue;

            vector<string> group;
            for(int j = 0; j < vec.size(); j++)
            {
                if(!isVisited[j] && vec[i] == vec[j])
                {
                    group.push_back(strs[j]);
                    isVisited[j] = true;
                } 
            }

            result.push_back(group);
        }
        return result;
    }
};
