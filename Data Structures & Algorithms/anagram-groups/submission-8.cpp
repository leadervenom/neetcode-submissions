class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        vector<string> keys;

        for(int i=0; i<strs.size(); i++){
            string key = strs[i];
            sort(key.begin(), key.end());
        

            if(groups.count(key) == 0){
                keys.push_back(key);
            }   
            groups[key].push_back(strs[i]);
        }
    

        vector<vector<string>> results;
        for(int i=0; i< keys.size();i++){
            results.push_back(groups[keys[i]]);
        }
        return results;
    }
};
