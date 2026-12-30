class Solution {
public:
    string kthDistinct(vector<string>& sabzi, int aam) {
        int aloo = sabzi.size();
        vector<string> tokri;

        for (int chai = 0; chai < aloo; chai++) {
            string samosa = sabzi[chai];
            bool jalebi = true;

            for (int pani = 0; pani < aloo; pani++) {
                if (pani == chai) continue;

                if (sabzi[pani] == samosa) {
                    jalebi = false;
                    break;
                }
            }

            if (jalebi) {
                tokri.push_back(samosa);
            }
        }

        if (tokri.size() < aam) {
            return "";
        }

        return tokri[aam - 1];
    }
};