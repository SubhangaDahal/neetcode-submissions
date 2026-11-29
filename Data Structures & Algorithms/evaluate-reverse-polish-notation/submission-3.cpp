class Solution {
public:
    int evalRPN(const vector<string>& tokens) {
        vector<int> rpnStack {};
        for(const string& token: tokens){
            const unsigned char firstChar = static_cast<unsigned char>(token.back());
            if(isdigit(firstChar)){
                rpnStack.push_back(stoi(token));
            }
            else {
                int firstNumber {rpnStack.back()}; rpnStack.pop_back();
                int secondNumber {rpnStack.back()}; rpnStack.pop_back();
                switch(firstChar){
                    case '+':
                        rpnStack.push_back(firstNumber + secondNumber);
                        break;
                    case '-':
                        rpnStack.push_back(secondNumber - firstNumber);
                        break;
                    case '*':
                        rpnStack.push_back(firstNumber * secondNumber);
                        break;
                    case '/':
                        rpnStack.push_back(secondNumber / firstNumber);
                        break;
                }
            }
        }
        return rpnStack[0];
    }
};
