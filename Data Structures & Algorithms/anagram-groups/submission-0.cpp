class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        
        // functionality
        map<vector<int>, vector<string>> hash;

        for(int i=0; i < strs.size(); i++){
            vector<int> freq(26,0);
            for(int j=0; j < strs[i].size(); j++){
                freq[strs[i][j] - 'a']++;
            }
            hash[freq].push_back(strs[i]);
        }

        for(auto item : hash){
            res.push_back(item.second);
        }

        return res;
    }
};
