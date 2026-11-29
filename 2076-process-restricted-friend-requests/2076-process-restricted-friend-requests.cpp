class Solution {
public:
    vector<bool> friendRequests(int ginti, vector<vector<int>>& rok, vector<vector<int>>& arzi) {
        vector<int> pita(ginti);
        iota(pita.begin(), pita.end(), 0);

        auto khoj = [&](int bandar) {
            while (pita[bandar] != bandar)
                bandar = pita[bandar] = pita[pita[bandar]];
            return bandar;
        };

        vector<bitset<1000>> dost(ginti), dushman(ginti);

        for (int bandar = 0; bandar < ginti; bandar++)
            dost[bandar].set(bandar);

        for (auto& pabandi : rok) {
            int aloo = pabandi[0], tamatar = pabandi[1];
            dushman[aloo].set(tamatar);
            dushman[tamatar].set(aloo);
        }

        vector<bool> jawab;

        for (auto& guzarish : arzi) {
            int chai = khoj(guzarish[0]);
            int samosa = khoj(guzarish[1]);

            bool sahi = (dost[chai] & dushman[samosa]).none();

            if (sahi) {
                pita[samosa] = chai;
                dost[chai] |= dost[samosa];
                dushman[chai] |= dushman[samosa];
            }

            jawab.push_back(sahi);
        }

        return jawab;
    }
};