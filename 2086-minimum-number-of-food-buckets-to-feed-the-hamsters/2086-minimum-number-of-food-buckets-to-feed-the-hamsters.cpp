class Solution {
public:
    int minimumBuckets(string bandar) {
        int aam = bandar.size();
        int laddoo = 0;

        for (int chai = 0; chai < aam; chai++) {
            if (bandar[chai] == 'H') {
                if (chai + 1 < aam && bandar[chai + 1] == '.') {
                    laddoo++;
                    chai += 2;
                } 
                else if (chai - 1 >= 0 && bandar[chai - 1] == '.') {
                    laddoo++;
                } 
                else {
                    return -1;
                }
            }
        }

        return laddoo;
    }
};