class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> result;
        unordered_map<int, int> hash;

        for(int i=0; i < nums.size(); i++){
            int need = target - nums[i];
            if(hash.count(need)){
                result.push_back(hash[need]);
                result.push_back(i);
                return result;
            }
            hash.insert({nums[i], i});
        }
        return result;
    }
};
