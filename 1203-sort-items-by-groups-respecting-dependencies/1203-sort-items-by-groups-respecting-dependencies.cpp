class Solution {
private:

    vector<int> topoSort(vector<vector<int>>& pehle) {

        int ginti = pehle.size();

        vector<vector<int>> baad(ginti);
        vector<int> baki(ginti, 0);

        queue<int> dabba;
        vector<int> jawab;

        for (int aam = 0; aam < ginti; aam++) {

            baki[aam] = pehle[aam].size();

            for (int kela : pehle[aam]) {
                baad[kela].push_back(aam);
            }
        }

        for (int aam = 0; aam < ginti; aam++) {

            if (baki[aam] == 0) {
                dabba.push(aam);
            }
        }

        while (!dabba.empty()) {

            int aloo = dabba.front();
            dabba.pop();

            jawab.push_back(aloo);

            for (int tamatar : baad[aloo]) {

                baki[tamatar]--;

                if (baki[tamatar] == 0) {
                    dabba.push(tamatar);
                }
            }
        }

        if (jawab.size() != ginti) {
            return {};
        }

        return jawab;
    }

public:

    vector<int> sortItems(
        int n,
        int m,
        vector<int>& toli,
        vector<vector<int>>& pehleSaman
    ) {

        int kulToli = m;

        for (int aam = 0; aam < n; aam++) {

            if (toli[aam] == -1) {
                toli[aam] = kulToli;
                kulToli++;
            }
        }

        vector<vector<int>> pehleToli(kulToli);

        for (int aam = 0; aam < n; aam++) {

            for (int kela : pehleSaman[aam]) {

                int pehliToli = toli[kela];
                int dusriToli = toli[aam];

                if (pehliToli != dusriToli) {
                    pehleToli[dusriToli].push_back(pehliToli);
                }
            }
        }

        vector<int> saman = topoSort(pehleSaman);
        vector<int> jhund = topoSort(pehleToli);

        if (saman.size() != n) {
            return {};
        }

        if (jhund.size() != kulToli) {
            return {};
        }

        vector<vector<int>> tokri(kulToli);

        for (int aloo : saman) {

            int number = toli[aloo];
            tokri[number].push_back(aloo);
        }

        vector<int> jawab;

        for (int sabzi : jhund) {

            for (int aloo : tokri[sabzi]) {
                jawab.push_back(aloo);
            }
        }

        return jawab;
    }
};