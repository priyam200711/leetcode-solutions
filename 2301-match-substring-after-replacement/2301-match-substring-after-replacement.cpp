class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        int n = s.size(), m = sub.size();

        bool mp[256][256] = {};

        for (auto &it : mappings) {
            mp[(unsigned char)it[0]][(unsigned char)it[1]] = true;
        }

        vector<int> next(m + 1, 0), curr(m + 1, 0);

        next[m] = 1;

        for (int i = n - 1; i >= 0; i--) {

            curr[m] = 1;

            for (int j = m - 1; j >= 0; j--) {

                bool take = false;

                if (s[i] == sub[j] ||
                    mp[(unsigned char)sub[j]][(unsigned char)s[i]]) {
                    take = next[j + 1];
                }

                bool not_take = next[0];

                curr[j] = take || not_take;
            }

            next = curr;
        }

        return next[0];
    }
};