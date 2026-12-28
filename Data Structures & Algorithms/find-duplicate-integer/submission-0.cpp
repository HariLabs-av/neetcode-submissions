class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int,int> count;
        for(int i=0;i<nums.size();i++){
            auto it = count.find(nums[i]);
            if(it != count.end()) return nums[i];
            count[nums[i]]++;
        }
        return INT_MIN;
    }
};
