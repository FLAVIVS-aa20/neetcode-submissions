class Solution {
public:

    static bool isValid(char c)
    {
        return((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'));
    }


    bool isPalindrome(string s) {
        
        // "Was it a car or a cat I saw?"

        int left = 0;
        int right = s.length() - 1;


        while(right > left)
        {
            for(int i = 0; i < s.length(); i++)
            {
                s[i] = tolower(s[i]);
            }

            if(isValid(s[left]) && isValid(s[right]))
            {
                if(s[left] == s[right]) 
                {
                    left++;
                    right--;
                }
                else return false;
            }

            else
            {
                if(!isValid(s[left])) left++;
                else right--;
            }
        }

        return true;

    }
};
