class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> remaining_map;
        for(int i = 0; i < nums.size(); i++){
            if(remaining_map.contains(nums[i])){
                return {remaining_map[nums[i]], i};
            }
            remaining_map.insert({target-nums[i], i});
        }
        return {-1,-1};
    }
};
