class Solution {
public:
    int flipLights(int bulb, int dabao) {
        set<vector<int>> jama;

        for (int bandar = 0; bandar < 16; bandar++) {
            int ginti = __builtin_popcount(bandar);

            if (ginti % 2 == dabao % 2 && ginti <= dabao) {
                vector<int> dabba;

                for (int tota = 0; tota < min(bulb, 3); tota++) {
                    int roshni = 1;

                    roshni ^= (bandar & 1) != 0;
                    roshni ^= ((bandar & 2) != 0) && tota % 2;
                    roshni ^= ((bandar & 4) != 0) && tota % 2 == 0;
                    roshni ^= ((bandar & 8) != 0) && tota % 3 == 0;

                    dabba.push_back(roshni);
                }

                jama.insert(dabba);
            }
        }

        return jama.size();
    }
};