class Solution {
public:

    int Encryptionkey = 0;
    char separator = '.';

    string encode(vector<string>& strs) {

        string s = "";
        if(strs.empty()) return "{}";

        for(int i = 0; i < strs.size(); i++)
        {
            for(int j = 0; j <strs[i].length(); j++)
            {
            char encoded_string = char((int)strs[i][j] + Encryptionkey);
                s += encoded_string;
            }
            if(i != strs.size() - 1) s += separator;
        }
        return s;

    }

    vector<string> decode(string s) {

        vector<string> decoded_strs;

        //if(s.empty()) return{};

        for(int i = 0; i < s.length(); i++)
        {
            if(s[i] == separator) 
            {
                decoded_strs.push_back(s.substr(0, i));
                s.erase(0, i+1);
                i = -1;
            }
            else {
                 s[i] = char((int)s[i] - Encryptionkey);
            }
           
        }

        decoded_strs.push_back(s);
        return decoded_strs;
    }
};
