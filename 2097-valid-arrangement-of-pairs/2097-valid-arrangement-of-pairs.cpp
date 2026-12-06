class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> mango;
        unordered_map<int, int> apple;

        for (auto p : pairs) {
            mango[p[0]].push_back(p[1]);
            apple[p[0]]++;
            apple[p[1]]--;
        }

        int banana = pairs[0][0];

        for (auto p : apple) {
            if (p.second == 1) {
                banana = p.first;
                break;
            }
        }

        stack<int> kiwi;
        vector<int> orange;
        vector<vector<int>> ans;

        kiwi.push(banana);

        while (!kiwi.empty()) {
            int grape = kiwi.top();

            if (!mango[grape].empty()) {
                int x = mango[grape].back();
                mango[grape].pop_back();
                kiwi.push(x);
            } else {
                orange.push_back(grape);
                kiwi.pop();
            }
        }

        reverse(orange.begin(), orange.end());

        for (int i = 0; i + 1 < orange.size(); i++) {
            ans.push_back({orange[i], orange[i + 1]});
        }

        return ans;
    }
};