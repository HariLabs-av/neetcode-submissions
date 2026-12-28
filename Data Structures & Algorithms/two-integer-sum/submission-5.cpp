class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> count;
        for(int i=0;i<nums.size();i++){
            int diff = target - nums[i];
            auto it = count.find(diff);
            if(it != count.end()){
                return {it->second,i};
            }else{
                count[nums[i]] = i;
            }
        }
        return {};
    }
};
