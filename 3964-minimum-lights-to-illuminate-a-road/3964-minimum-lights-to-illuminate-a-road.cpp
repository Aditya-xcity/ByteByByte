class Solution {
public:
    int minLights(vector<int>& bijli) {
        const int sankhya = static_cast<int>(bijli.size());
        vector<int> antar(sankhya + 1, 0);

        for (int bandar = 0; bandar < sankhya; ++bandar) {
            const int chamak = bijli[bandar];

            if (chamak > 0) {
                ++antar[max(0, bandar - chamak)];
                --antar[min(sankhya, bandar + chamak + 1)];
            }
        }

        ++antar[sankhya];

        int ujala = 0, lambai = 0;
        int jawab = 0;

        for (int bandar = 0; bandar <= sankhya; ++bandar) {
            ujala += antar[bandar];

            if (ujala > 0) {
                jawab += (lambai + 2) / 3;
                lambai = 0;
            } else {
                ++lambai;
            }
        }

        return jawab;
    }
};