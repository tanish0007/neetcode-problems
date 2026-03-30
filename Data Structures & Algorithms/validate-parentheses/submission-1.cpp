class Solution {
public:
    bool isValid(string s) {
        stack<char> lifo;

        for(char c : s){
            if(c == '{' || c == '[' || c == '('){
                lifo.push(c);
            }else {
                if(lifo.empty()) return false;
                if(c == '}' && lifo.top() != '{') return false;
                if(c == ')' && lifo.top() != '(') return false;
                if(c == ']' && lifo.top() != '[') return false;
                lifo.pop();
            }
        }
        return lifo.empty();
    }
};
