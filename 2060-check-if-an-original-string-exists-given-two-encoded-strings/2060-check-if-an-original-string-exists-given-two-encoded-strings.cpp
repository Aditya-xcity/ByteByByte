class Solution {
public:
    bool possiblyEquals(string aam, string kela) {
        vector samosa(aam.size() + 1,
                      vector<bitset<2000>>(kela.size() + 1));

        auto jalebi = [](const string& mithai, int aloo, auto&& chutney) {
            for (int mirchi = 0; isdigit(mithai[aloo]);) {
                mirchi = mirchi * 10 + mithai[aloo++] - '0';

                if (chutney(aloo, mirchi))
                    return true;
            }
            return false;
        };

        function<bool(int, int, int)> pakoda =
            [&](int aloo, int pyaz, int tamatar) -> bool {

            if (!aam[aloo] && !kela[pyaz])
                return tamatar == 0;

            if (samosa[aloo][pyaz][tamatar + 1000])
                return false;

            samosa[aloo][pyaz][tamatar + 1000] = true;

            if (isdigit(aam[aloo]))
                return jalebi(aam, aloo, [&](int bhindi, int mirchi) {
                    return pakoda(bhindi, pyaz, tamatar + mirchi);
                });

            if (isdigit(kela[pyaz]))
                return jalebi(kela, pyaz, [&](int bhindi, int mirchi) {
                    return pakoda(aloo, bhindi, tamatar - mirchi);
                });

            if (tamatar < 0)
                return aam[aloo] && pakoda(aloo + 1, pyaz, tamatar + 1);

            if (tamatar > 0)
                return kela[pyaz] && pakoda(aloo, pyaz + 1, tamatar - 1);

            return aam[aloo] == kela[pyaz] &&
                   pakoda(aloo + 1, pyaz + 1, 0);
        };

        return pakoda(0, 0, 0);
    }
};