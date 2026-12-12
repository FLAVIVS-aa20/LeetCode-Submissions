class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {


        for(size_t j = 0; j < strs[0].length(); j++)
        {
            char currentCharacter = strs[0][j];
            
            for(size_t i = 1; i < strs.size(); i++)
            {
                if(strs[i][j] != currentCharacter)
                {
                    return strs[0].substr(0, j);
        
                }
            }
        }
        return strs[0];
        if(strs.empty())
        {
            return "";
        }
    }
};