class Solution {
public:
    int countPyramids(vector<vector<int>>& khet) {
        int aam = khet.size(), kela = khet[0].size();
        vector<vector<int>> dabba(aam, vector<int>(kela));
        int khazana = 0;

        // Upright pyramids
        for (int bandar = aam - 1; bandar >= 0; --bandar) {
            for (int tota = 0; tota < kela; ++tota) {
                if (khet[bandar][tota] == 0) {
                    dabba[bandar][tota] = -1;
                } else if (bandar == aam - 1 || tota == 0 || tota == kela - 1) {
                    dabba[bandar][tota] = 0;
                } else {
                    dabba[bandar][tota] =
                        min({dabba[bandar + 1][tota - 1],
                             dabba[bandar + 1][tota],
                             dabba[bandar + 1][tota + 1]}) + 1;

                    khazana += dabba[bandar][tota];
                }
            }
        }

        // Inverse pyramids
        for (int bandar = 0; bandar < aam; ++bandar) {
            for (int tota = 0; tota < kela; ++tota) {
                if (khet[bandar][tota] == 0) {
                    dabba[bandar][tota] = -1;
                } else if (bandar == 0 || tota == 0 || tota == kela - 1) {
                    dabba[bandar][tota] = 0;
                } else {
                    dabba[bandar][tota] =
                        min({dabba[bandar - 1][tota - 1],
                             dabba[bandar - 1][tota],
                             dabba[bandar - 1][tota + 1]}) + 1;

                    khazana += dabba[bandar][tota];
                }
            }
        }

        return khazana;
    }
};