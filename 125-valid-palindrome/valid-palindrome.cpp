class Solution {
public:

    bool isValid(char c)
    {
        return((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'));
    }


    bool isPalindrome(string s) {
        
        long long left = 0;
        long long right = s.length() - 1;

        for(long long i = 0; i < s.length(); i++)
            {
                s[i] = tolower(s[i]);
            }

        while(right > left)
        {
            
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
