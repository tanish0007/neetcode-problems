class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> result;
        unordered_map<int, int> freq;

        for(int item : nums){
            freq[item]++;
        }

        priority_queue<pair<int, int>> maxHeap;

        for(auto &p : freq){
            maxHeap.push({p.second, p.first});
        }

        for(int i=0; i<k; i++){
            result.push_back(maxHeap.top().second); // fetching the item with the highest frequency.
            maxHeap.pop();
        }

        return result;
    }
};
