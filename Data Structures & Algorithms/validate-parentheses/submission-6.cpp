class Solution {
public:
    bool isValid(string s) {
        int n = s.size();
        if(n < 2) return false;
        stack<char> brackets;
        

        for(int i = 0; i < n; i++) {
            if(s[i] == '(' || s[i] == '[' || s[i] == '{') { brackets.push(s[i]); continue; }
            if(brackets.empty() || s[i] == ')' && brackets.top() != '(') return false;
            if(brackets.empty() || s[i] == ']' && brackets.top() != '[') return false;
            if(brackets.empty() || s[i] == '}' && brackets.top() != '{') return false;

            brackets.pop();

        }

        return brackets.empty();

    }
};
