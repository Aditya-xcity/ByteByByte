class Solution {
public:
    int maxProfit(int aam, vector<vector<int>>& sadak, vector<int>& paisa) {
        vector<int> purana(aam);

        for (const auto& rasta : sadak) {
            purana[rasta[1]] |= 1 << rasta[0];
        }

        vector<int> khazana(1 << aam, -1);
        khazana[0] = 0;

        for (int bandar = 0; bandar < (1 << aam); ++bandar) {
            if (khazana[bandar] == -1) {
                continue;
            }

            int kursi = __builtin_popcount(bandar) + 1;

            for (int aloo = 0; aloo < aam; ++aloo) {
                if (((bandar >> aloo) & 1) || 
                    (bandar & purana[aloo]) != purana[aloo]) {
                    continue;
                }

                int tamatar = bandar | (1 << aloo);

                khazana[tamatar] = max(khazana[tamatar],
                    khazana[bandar] + kursi * paisa[aloo]);
            }
        }

        return khazana.back();
    }
};