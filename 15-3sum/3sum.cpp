class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());
        
        unordered_map<string, vector<int>> mapZ;

        

        for(int i = 0; i < nums.size(); i++)
        {

            int middle = i + 1;
            int right = nums.size() - 1;

            while(middle < right)
            {
                if(nums[i] + nums[middle] + nums[right] == 0)
                {
                    string key = to_string(nums[i]) + "," + to_string(nums[middle]) + "," + to_string(nums[right]);

                    mapZ[key] = {nums[i], nums[middle], nums[right]};
                    right--;
                    middle++;
                }

                else if(nums[i] + nums[middle] + nums[right] > 0)
                {
                    right--;
                }

                else {
                    middle++;
                }
            }
        }

        vector<vector<int>> vec;
        for(auto &it : mapZ)
        {
            vec.push_back(it.second);
        }
        return vec;

    }
};