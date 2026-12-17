class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;
        int retorno = 0;

        for (string s : tokens){
            if (s == "+") {
                int first = stk.top();
                stk.pop();
                int second = stk.top();
                stk.pop();

                int resultado = first + second;
                stk.push(resultado);
            }
            else if (s == "*") {
                int first = stk.top();
                stk.pop();
                int second = stk.top();
                stk.pop();

                int resultado = first * second;
                stk.push(resultado);
            }
            else if (s == "-") {
                int first = stk.top();
                stk.pop();
                int second = stk.top();
                stk.pop();

                int resultado = second - first;
                stk.push(resultado);
            }
            else if (s == "/") {
                int first = stk.top();
                stk.pop();
                int second = stk.top();
                stk.pop();

                int resultado = second / first;
                stk.push(resultado);
            }
            else {
                stk.push(stoi(s));
            }
        }

        return stk.top();
    }
};
