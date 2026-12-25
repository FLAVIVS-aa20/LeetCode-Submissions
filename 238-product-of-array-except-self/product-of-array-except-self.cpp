class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        vector<int> vec;

        int prefix_product = 1;
        int left = 0;
        while(left < nums.size())
        {
            vec.push_back(prefix_product);
            prefix_product = prefix_product * nums[left];
            left++;
        }

        int suffix_product = 1;
        int right = nums.size() - 1;
        while(right >= 0)
        {
            vec[right] = vec[right] * suffix_product;
            suffix_product = suffix_product * nums[right];
            right--;
        }

        return vec;

    }
};