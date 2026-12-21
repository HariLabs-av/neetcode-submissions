class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> seen;
        
        // This optimizes the internal hash table memory to avoid reallocations
        seen.reserve(nums.size()); 

        for (int num : nums) {
            // If num is already in the set, we found a duplicate
            if (seen.find(num) != seen.end()) {
                return true;
            }
            seen.insert(num);
        }
        return false;
    }
};