class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // Step 1: Count frequencies -> O(n)
        unordered_map<int, int> count;
        for (int n : nums) {
            count[n]++;
        }
        
        // Step 2: Group numbers by frequency -> O(n)
        vector<vector<int>> buckets(nums.size() + 1);
        for (auto& pair : count) {
            int num = pair.first;
            int freq = pair.second;
            buckets[freq].push_back(num);
        }
        
        // Step 3: Collect top k from highest frequency bucket -> O(n)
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
