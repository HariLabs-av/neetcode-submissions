class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>ht;
        for(int i=0;i<nums.size();i++){
            int diff = target - nums[i];
            if(ht.find(diff) != ht.end() ){
                return {ht[diff],i};
            }
            ht[nums[i]] = i;
        }
        return {};
    }
};
