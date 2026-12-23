class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counts;
        for( int i : nums){
            counts[i]++;
        }

        vector<vector<int>> Bucket(nums.size() + 1);
        for( auto& pair : counts){
            int number = pair.first;
            int freq = pair.second;
            Bucket[freq].push_back(number);
        }

        vector<int> results;
        for(int freq = Bucket.size() -1; freq >= 0 && results.size() < k; freq--){
            for(int num : Bucket[freq]){
                results.push_back(num);
                if(results.size() == k){
                    break;
                }
            }
        }
        return results;
    } 
};
