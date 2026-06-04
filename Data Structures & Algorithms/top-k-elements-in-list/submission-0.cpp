class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count_map;
        for (int num : nums) {
            count_map[num]++; 
        }

        vector<vector<int>> freq_buckets(nums.size() + 1);
        for (const auto& [num, count] : count_map) {
            freq_buckets[count].push_back(num);
        }

        vector<int> result;
        for (int i = freq_buckets.size() - 1; i > 0; --i) {
            for (int num : freq_buckets[i]) {
                result.push_back(num);
                if (result.size() == k) {
                    return result;
                }
            }
        }
        
        return result;
    }
};
