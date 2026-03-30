class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> MONOTONIC;
        vector<int> result(temperatures.size(), 0);

        for(int i = 0; i < temperatures.size(); i++){
            while( !MONOTONIC.empty() && temperatures[i] > temperatures[MONOTONIC.top()]){
                int prev = MONOTONIC.top();
                MONOTONIC.pop();

                result[prev] = i - prev;
            }
            MONOTONIC.push(i);
        }
        return result;
    }
};
