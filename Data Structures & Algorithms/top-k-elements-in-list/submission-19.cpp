class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int, int> counts;
    for(int i : nums){
        counts[i]++;
    }

    vector<vector<int>> Buckets(nums.size() + 1);
    for( auto& pair : counts){
        int number = pair.first;
        int freq = pair.second;
        Buckets[freq].push_back(number);
    }

    vector<int> results;
    for(int freq = Buckets.size() - 1;freq >= 0 && results.size() < k; freq--){
        for(int nums : Buckets[freq]){
            results.push_back(nums);
            if(results.size() == k){
                break;
            }
        }
    }
    return results;
    }
};
