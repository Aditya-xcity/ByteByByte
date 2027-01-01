class Solution {
public:
    int firstBadVersion(int n) {
        int aam = 1, kela = n;
        int samosa = n;

        while (aam <= kela) {
            int jalebi = aam + (kela - aam) / 2;

            if (isBadVersion(jalebi)) {
                samosa = jalebi;
                kela = jalebi - 1;
            } else {
                aam = jalebi + 1;
            }
        }

        return samosa;
    }
};