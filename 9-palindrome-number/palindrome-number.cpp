class Solution {
public:
    bool isPalindrome(int x) {
        
        int remainder = 0;
        long long store = 0;
        int main_number = x;
        while(x > 0)
        {
             
             remainder = x % 10;
             x = x / 10;
             store = store * 10 + remainder; 
        
        }
        return store == main_number;
    
    }
};