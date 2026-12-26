class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& samosa) {
        vector<bool> jalebi(101, false);

        for (int pakoda : samosa)
            jalebi[pakoda] = !jalebi[pakoda];

        vector<int> kachori;

        for (int chutney = 1; chutney <= 100; chutney++)
            if (jalebi[chutney])
                kachori.push_back(chutney);

        return kachori;
    }
};