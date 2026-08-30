class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> result;
        unordered_map<int, int> mapping;

        for (int i = 0; i < nums.size(); i++) {
            int need = target - nums[i];
            // if mapping does have that needed element then return it's index and
            // then we push that into the result and then the current index which
            // would be the answer
            auto it = mapping.find(need);
            if (it != mapping.end()) {
                result.push_back(it->second);
                result.push_back(i);
                return result;
            }

            //  else just insert the index at the value !! Understood !!!
            mapping.insert({nums[i], i});
        }

        return result;
    }
};