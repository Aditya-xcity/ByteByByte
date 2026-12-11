class Solution {
public:
    bool canMakeSubsequence(string aam, string kela) {
        int aloo = aam.size(), tamatar = kela.size();

        if (aloo > tamatar) {
            return false;
        }

        int bandar = -1;
        int bhalu = -1;

        for (char mirchi : aam) {
            while (bhalu + 1 < tamatar && kela[bhalu + 1] != mirchi) {
                bhalu++;
            }

            bhalu = min(bandar + 1, bhalu + 1);

            while (bandar + 1 < tamatar && kela[bandar + 1] != mirchi) {
                bandar++;
            }

            bandar++;

            if (bhalu >= tamatar) {
                return false;
            }
        }

        return true;
    }
};