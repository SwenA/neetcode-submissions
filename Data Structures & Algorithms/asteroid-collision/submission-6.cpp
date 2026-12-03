class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> s;

        for (int a : asteroids) {
            while (!s.empty() && a < 0 && s.top() > 0) {
                int diff = a + s.top();

                if (diff < 0) { s.pop(); continue; } 
                if (diff > 0) { a = 0; continue; } 
                a = 0;
                s.pop();    
            }
            if (a != 0) {
                s.push(a);
            }
        }

        vector<int> res;

        while (!s.empty()) {
            res.push_back(s.top());
            s.pop();
        }

        reverse(res.begin(), res.end());

        return res;
    }
};