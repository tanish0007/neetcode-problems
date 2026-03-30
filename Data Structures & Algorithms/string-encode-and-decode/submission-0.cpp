class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";
        for(int i=0; i<strs.size(); i++){
            encoded += to_string(strs[i].size()) + "#" + strs[i];
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int i=0;

        while( i < s.size() ){
            int j = i;
            while(s[j] != '#') j++;
            int length = stoi(s.substr(i, j-i));

            // another length finding method
            // int length = 0;
            // for(int k=i; k < j; k++) length = length * 10 + (s[k] - '0')

            string word = s.substr(j+1, length);
            decoded.push_back(word);

            i = j+1+length;
        }
        return decoded;
    }
};
