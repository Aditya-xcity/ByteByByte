class Solution {
public:
    long long appealSum(string shabd) {
        vector<int> pichla(26, -1);
        int lambai = shabd.size();
        long long jawab = 0;

        for (int ginti = 0; ginti < lambai; ginti++) {
            int akshar = shabd[ginti] - 'a';
            jawab += 1LL * (ginti - pichla[akshar]) * (lambai - ginti);
            pichla[akshar] = ginti;
        }

        return jawab;
    }
};