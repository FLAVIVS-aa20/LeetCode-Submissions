class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        vector<int> vec;
        unordered_map<int, int> mapZ;

        for(int i = 0; i < nums.size(); i++)
        {
            int diffrence = target - nums[i];

            if(mapZ.find(diffrence) != mapZ.end())
            {
                
                return{mapZ[diffrence], i};
       
            }

            mapZ[nums[i]] = i;

        }

        return {};

    }
};