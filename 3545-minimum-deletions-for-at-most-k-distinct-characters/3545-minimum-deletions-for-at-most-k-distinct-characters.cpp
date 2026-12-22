class Solution {
public:
    int minDeletion(string s, int k) {
        int ginti[26] = {0};
        int akshar[26];
        int alag = 0;
        int jawab = 0;

        for (int i = 0; i < s.size(); i++) {
            ginti[s[i] - 'a']++;
        }

        for (int i = 0; i < 26; i++) {
            if (ginti[i] > 0) {
                akshar[alag] = ginti[i];
                alag++;
            }
        }

        for (int i = 0; i < alag; i++) {
            for (int j = i + 1; j < alag; j++) {
                if (akshar[i] > akshar[j]) {
                    int badlo = akshar[i];
                    akshar[i] = akshar[j];
                    akshar[j] = badlo;
                }
            }
        }

        for (int i = 0; i < alag - k; i++) {
            jawab += akshar[i];
        }

        return jawab;
    }
};