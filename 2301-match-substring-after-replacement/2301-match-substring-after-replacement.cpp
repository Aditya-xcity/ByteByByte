class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool badlav[128][128] = {};

        for (int akshar = 0; akshar < 128; ++akshar) {
            badlav[akshar][akshar] = true;
        }

        for (const auto& jodi : mappings) {
            badlav[static_cast<unsigned char>(jodi[0])]
                  [static_cast<unsigned char>(jodi[1])] = true;
        }

        int bada = s.size();
        int chota = sub.size();

        for (int shuru = 0; shuru <= bada - chota; ++shuru) {
            int ginti = 0;

            while (ginti < chota &&
                   badlav[static_cast<unsigned char>(sub[ginti])]
                         [static_cast<unsigned char>(s[shuru + ginti])]) {
                ++ginti;
            }

            if (ginti == chota)
                return true;
        }

        return false;
    }
};