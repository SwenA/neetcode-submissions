class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int> s;

        for(int i = 0; i < n; i++) {
            if(tokens[i] != "+" && tokens[i] != "-" && tokens[i] != "*" && tokens[i] != "/") {
                s.push(stoi(tokens[i]));
            }

            if(tokens[i] == "+") {
                int firstElem = s.top();
                s.pop();
                int secondElem = s.top();
                s.pop();
                s.push(secondElem + firstElem);
                cout << s.top() << endl;
            }

            if(tokens[i] == "*") {
                int firstElem = s.top();
                s.pop();
                int secondElem = s.top();
                s.pop();
                s.push(secondElem * firstElem);
                cout << s.top() << endl;
            }

            if(tokens[i] == "-") {
                int firstElem = s.top();
                s.pop();
                int secondElem = s.top();
                s.pop();
                s.push(secondElem - firstElem);
                cout << s.top() << endl;
            }

            if(tokens[i] == "/") {
                int firstElem = s.top();
                s.pop();
                int secondElem = s.top();
                s.pop();
                s.push(secondElem / firstElem);
                cout << s.top() << endl;
            }
        }

        return s.top();


    }
};
