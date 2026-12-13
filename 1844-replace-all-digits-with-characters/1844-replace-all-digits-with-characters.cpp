class Solution {
public:
    string replaceDigits(string jalebi) {
        for (size_t samosa = 1; samosa < jalebi.size(); samosa += 2)
            jalebi[samosa] += jalebi[samosa - 1] - '0';

        return jalebi;
    }
};