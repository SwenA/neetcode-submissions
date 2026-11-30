class Solution {
public:
    int calPoints(vector<string>& operations) {
        int n = operations.size();
        stack<int> scores;
        int res = 0;
        for(int i = 0; i < n; i++) {
            if(operations[i] == "+") {
                int lastNumOne = scores.top();
                scores.pop();
                int lastNumTwo = scores.top();
                scores.push(lastNumOne);
                scores.push(lastNumOne + lastNumTwo);
            }
            else if(operations[i] == "C") scores.pop();
            else if(operations[i] == "D") {
                scores.push(scores.top() * 2);
            }
            else scores.push(stoi(operations[i]));
        }

        while(!scores.empty()) {
            res += scores.top();
            scores.pop();
        }

        return res;

    }
};