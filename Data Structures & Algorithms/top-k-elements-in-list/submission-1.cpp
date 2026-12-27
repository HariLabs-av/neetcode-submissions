class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for (int n : nums) count[n]++;
        
        vector<int> result;
        
        // Loop over unique numbers in the map
        for (auto& pair : count) {
            int num = pair.first;
            int freq = pair.second;
            
            // 1. If leaderboard isn't full yet, just add it
            if (result.size() < k) {
                result.push_back(num);
            } else {
                // 2. Find the number in 'result' with the SMALLEST frequency
                int minIdx = 0;
                for (int j = 1; j < k; j++) {
                    if (count[result[j]] < count[result[minIdx]]) {
                        minIdx = j;
                    }
                }
                
                // 3. Replace it if the new number is more frequent
                if (freq > count[result[minIdx]]) {
                    result[minIdx] = num;
                }
            }
        }
        
        return result;
    }
};
