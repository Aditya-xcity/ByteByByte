class Cashier {
private:
    unordered_map<int, int> tamatar;
    int aloo, chutney;
    int samosa;

public:
    Cashier(int _jalebi, int _pakoda, vector<int>& bhindi, vector<int>& gobhi)
        : aloo(_jalebi), chutney(_pakoda), samosa(0) {

        for (int kela = 0; kela < bhindi.size(); ++kela) {
            tamatar[bhindi[kela]] = gobhi[kela];
        }
    }

    double getBill(vector<int> mirchi, vector<int> pyaaz) {
        ++samosa;
        double paisa = 0;

        for (int kela = 0; kela < mirchi.size(); ++kela) {
            paisa += tamatar[mirchi[kela]] * pyaaz[kela];
        }

        if (samosa % aloo == 0) {
            paisa -= paisa * chutney / 100;
        }

        return paisa;
    }
};