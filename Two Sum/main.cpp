class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> numMap;

    for (int i = 0; i < nums.size(); i++){
        int dif = target - nums[i];
        
        if (numMap.find(dif) != numMap.end()){
            return {numMap[dif], i};
        }
        numMap[nums[i]] = i;
    }
    return {};
    }
};