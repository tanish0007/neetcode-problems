class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> LIFO;

        for(string token : tokens){
            if(token != "+" && token != "-" && token != "*" && token != "/" ){
                // int num = 0;
                // for(int i=0; i<token.size(); i++){
                //     num = num*10 + stoi(token[i]);
                // }
                int num = stoi(token);
                LIFO.push(num);
            }else {
                int a = LIFO.top();
                LIFO.pop();
                int b = LIFO.top();
                LIFO.pop();
                if(token == "+"){
                    int res = a+b;
                    LIFO.push(res);
                }
                if(token == "-"){
                    int res = b-a;
                    LIFO.push(res);
                }
                if(token == "*"){
                    int res = a*b;
                    LIFO.push(res);
                }
                if(token == "/"){
                    int res = b/a;
                    LIFO.push(res);
                }
            }
        }
        return LIFO.top();
    }
};
