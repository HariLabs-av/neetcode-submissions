class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for (int n : nums) count[n]++;
        
        // Index = frequency, Value = list of numbers with that frequency
        vector<vector<int>> buckets(nums.size() + 1);
        for (auto& pair : count) {
            buckets[pair.second].push_back(pair.first);
        }
        
        // Grab top k from highest frequency down to 1
        vector<int> result;
        for (int freq = buckets.size() - 1; freq >= 1; freq--) {
            for (int num : buckets[freq]) {
                result.push_back(num);
                if (result.size() == k) return result;
            }
        }
        return result;
    }
};
