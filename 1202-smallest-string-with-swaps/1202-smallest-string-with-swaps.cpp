class Solution {
public:
    string smallestStringWithSwaps(string aam, vector<vector<int>>& jodi) {
        int ginti = aam.size();
        vector<int> papa(ginti), taakat(ginti, 0);

        iota(papa.begin(), papa.end(), 0);

        function<int(int)> khojo = [&](int aloo) {
            if (papa[aloo] != aloo)
                papa[aloo] = khojo(papa[aloo]);
            return papa[aloo];
        };

        auto jodo = [&](int aloo, int pyaz) {
            int chai = khojo(aloo), samosa = khojo(pyaz);

            if (chai == samosa) return;

            if (taakat[chai] < taakat[samosa])
                swap(chai, samosa);

            papa[samosa] = chai;

            if (taakat[chai] == taakat[samosa])
                taakat[chai]++;
        };

        for (auto& roti : jodi)
            jodo(roti[0], roti[1]);

        unordered_map<int, vector<char>> mithai;
        unordered_map<int, vector<int>> dukaan;

        for (int bandar = 0; bandar < ginti; bandar++) {
            int ped = khojo(bandar);
            mithai[ped].push_back(aam[bandar]);
            dukaan[ped].push_back(bandar);
        }

        for (auto& [ped, jalebi] : mithai) {
            sort(jalebi.begin(), jalebi.end());

            auto& tokri = dukaan[ped];
            sort(tokri.begin(), tokri.end());

            for (int bandar = 0; bandar < jalebi.size(); bandar++)
                aam[tokri[bandar]] = jalebi[bandar];
        }

        return aam;
    }
};