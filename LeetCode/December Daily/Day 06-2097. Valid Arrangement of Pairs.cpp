#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> outDeg, inDeg;

        for (const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            outDeg[p[0]]++;
            inDeg[p[1]]++;
        }

        int startNode = pairs[0][0];
        for (const auto& [node, deg] : outDeg) {
            if (deg - inDeg[node] == 1) {
                startNode = node;
                break;
            }
        }

        vector<vector<int>> ans;
        vector<int> st = {startNode};

        while (!st.empty()) {
            int u = st.back();
            if (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                st.push_back(v);
            } else {
                st.pop_back();
                if (!st.empty()) {
                    ans.push_back({st.back(), u});
                }
            }
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};
