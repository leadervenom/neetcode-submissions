class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        int t = target;

        for(int i=0; i<n; i++){
            int bal = t - nums[i];
            for(int j=i+1; j<n; j++){
                if(nums[j] == bal){
                    return{i,j};
                }
            }
            
        }
        return {};
    }
};
