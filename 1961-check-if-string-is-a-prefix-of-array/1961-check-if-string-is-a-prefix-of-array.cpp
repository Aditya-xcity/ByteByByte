class Solution {
public:
    bool isPrefixString(string aam, vector<string>& sabzi) {
        int bandar = 0;
        int haathi = aam.size();

        for (const string& tamatar : sabzi) {
            for (char mirchi : tamatar) {
                if (bandar < haathi && mirchi == aam[bandar]) {
                    ++bandar;
                } else {
                    return false;
                }
            }

            if (bandar == haathi) {
                return true;
            }
        }

        return false;
    }
};