class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int> s;

        for(int i = 0; i < n; i++) {            
            if(tokens[i] == "+") {
                int firstElem = s.top();
                s.pop();
                int secondElem = s.top();
                s.pop();
                s.push(secondElem + firstElem);
                continue;
            }

            if(tokens[i] == "*") {
                int firstElem = s.top();
                s.pop();
                int secondElem = s.top();
                s.pop();
                s.push(secondElem * firstElem);
                continue;
            }

            if(tokens[i] == "-") {
                int firstElem = s.top();
                s.pop();
                int secondElem = s.top();
                s.pop();
                s.push(secondElem - firstElem);
                continue;
            }

            if(tokens[i] == "/") {
                int firstElem = s.top();
                s.pop();
                int secondElem = s.top();
                s.pop();
                s.push(secondElem / firstElem);
                continue;
            }
            s.push(stoi(tokens[i]));
        }

        return s.top();


    }
};
