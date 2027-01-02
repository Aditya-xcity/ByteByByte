class Solution {
public:
    int secondHighest(string kitaab) {
        int aam = -1, kela = -1;

        for (auto chidiya : kitaab) {
            if (isdigit(chidiya)) {
                int ginti = chidiya - '0';

                if (ginti > aam) {
                    kela = aam;
                    aam = ginti;
                } else if (ginti < aam && ginti > kela) {
                    kela = ginti;
                }
            }
        }
        return kela;
    }
};