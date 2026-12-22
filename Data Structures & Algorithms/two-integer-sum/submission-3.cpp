class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> ht;
        for(int i=0;i<nums.size();i++){
            int d = target-nums[i];
            if(auto it=ht.find(d); it != ht.end()){  //here auto is a iterator and it point to a value of ht map and we are checking if the index is their, if yes then good, no then bad and .end is a stopper in hash
                return {it->second,i};
            }
            ht[nums[i]] =i;
        }
        return {-1,-1};
    }
};
