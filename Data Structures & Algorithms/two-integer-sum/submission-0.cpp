class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int,int> nums_Map; //val,index
        for (int i = 0; i < nums.size(); i++){
            nums_Map[nums[i]] = i;
        }
        for (int i = 0; i < nums.size(); i++){
            int diff = target - nums[i];
            if (nums_Map.count (diff) && nums_Map[diff] != i) return {i, nums_Map[diff]};
        }
        return {};
    }
};
