class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map <int,int> nums_Map; //key, value = nums_val , index

        for(int i = 0; i <nums.size(); i++){
            int diff = target - nums[i];
            if (nums_Map.find(diff) != nums_Map.end()) return {nums_Map[diff],i};
            nums_Map.insert({nums[i],i});
        }
        return {};
    }
};
