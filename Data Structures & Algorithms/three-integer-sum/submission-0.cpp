class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        sort(nums.begin(), nums.end()); // 1. Sort so duplicates sit next to each other

        for(int i = 0; i < nums.size(); i++) {
            // Skip duplicate values for i
            if(i > 0 && nums[i] == nums[i-1]) continue;

            for(int j = i + 1; j < nums.size(); j++) {
                // Skip duplicate values for j
                if(j > i + 1 && nums[j] == nums[j-1]) continue;

                for(int k = j + 1; k < nums.size(); k++) {
                    // Skip duplicate values for k
                    if(k > j + 1 && nums[k] == nums[k-1]) continue;

                    if(nums[i] + nums[j] + nums[k] == 0) {
                        result.push_back({nums[i], nums[j], nums[k]});
                    }
                }
            }
        }
        return result;
    }
};
