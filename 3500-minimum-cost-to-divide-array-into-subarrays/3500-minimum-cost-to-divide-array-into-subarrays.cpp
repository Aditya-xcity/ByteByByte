class Solution {
public:
    long long minimumCost(vector<int>& aam, vector<int>& kela, int mirchi) {
        int aloo = (int)aam.size();

        vector<long long> samosa(aloo + 1, 0), jalebi(aloo + 1, 0);

        for (int chotu = 0; chotu < aloo; ++chotu) {
            samosa[chotu + 1] = samosa[chotu] + aam[chotu];
            jalebi[chotu + 1] = jalebi[chotu] + kela[chotu];
        }

        vector<long long> pakoda(aloo + 1, LLONG_MAX);
        pakoda[0] = 0;

        for (int chotu = 1; chotu <= aloo; ++chotu) {
            for (int motu = 0; motu < chotu; ++motu) {
                long long chutney =
                    pakoda[motu] 
                    + samosa[chotu] * (jalebi[chotu] - jalebi[motu])
                    + 1LL * mirchi * (jalebi[aloo] - jalebi[motu]);

                pakoda[chotu] = min(pakoda[chotu], chutney);
            }
        }

        return pakoda[aloo];
    }
};