
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> s;

        for (int i = 0; i < asteroids.size(); i++) {
            int curr = asteroids[i];
            bool destroyed = false;

            while (!s.empty() && s.top() > 0 && curr < 0) {
                int a1 = s.top();
                int a2 = abs(curr);

                if (a1 == a2) {
                    s.pop();
                    destroyed = true;
                    break;
                }

                if (a1 < a2) {
                    s.pop();
                    continue;
                }

                destroyed = true;
                break;
            }

            if (!destroyed) {
                s.push(curr);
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
