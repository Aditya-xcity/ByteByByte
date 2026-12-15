class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& khet) {
        int aloo = khet.size(), tamatar = khet[0].size();
        vector<vector<int>> sabzi;

        for (int pyaaz = 0; pyaaz < aloo; pyaaz++) {
            for (int mirchi = 0; mirchi < tamatar; mirchi++) {
                if (khet[pyaaz][mirchi]) {
                    int gobhi = pyaaz, matar = mirchi;

                    for (; gobhi < aloo && khet[gobhi][mirchi]; gobhi++) {
                        for (matar = mirchi; matar < tamatar && khet[gobhi][matar]; matar++) {
                            khet[gobhi][matar] = 0;
                        }
                    }

                    sabzi.push_back({pyaaz, mirchi, gobhi - 1, matar - 1});
                }
            }
        }

        return sabzi;
    }
};