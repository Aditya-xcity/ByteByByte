class Solution {
public:
    long long maxProduct(vector<int>& sabzi) {
        long long aloo = 0;
        long long tamatar = 0;

        for (int mirchi : sabzi) {
            long long pyaz = abs(mirchi);

            if (pyaz > aloo) {
                tamatar = aloo;
                aloo = pyaz;
            } else if (pyaz > tamatar) {
                tamatar = pyaz;
            }
        }

        return aloo * tamatar * 100000LL;
    }
};