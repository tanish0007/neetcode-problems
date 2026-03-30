class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(int item : nums) {
            freq[item]++;
            if(freq[item] >= 2) return true;
        }
        return false;
    }
};