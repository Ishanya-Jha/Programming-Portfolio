class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        bool mp[128][128] = {};

        // Store allowed replacements
        for (auto &e : mappings) {
            mp[e[0]][e[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Check every possible window
        for (int i = 0; i <= n - m; i++) {

            bool match = true;

            for (int j = 0; j < m; j++) {

                char a = sub[j];
                char b = s[i + j];

                if (a != b && !mp[a][b]) {
                    match = false;
                    break;
                }
            }

            if (match) {
                return true;
            }
        }

        return false;
    }
};
