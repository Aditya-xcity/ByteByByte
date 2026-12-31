class Solution {
public:
    int findCenter(vector<vector<int>>& raste) {
        auto& aam = raste[0];
        auto& kela = raste[1];

        bool milan = (aam[0] == kela[0]) || (aam[0] == kela[1]);

        return milan ? aam[0] : aam[1];
    }
};