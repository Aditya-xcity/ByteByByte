class Solution {
public:
    string trafficSignal(int samay) {
        if (samay == 0)
            return "Green";
        if (samay == 30)
            return "Orange";
        if (30 < samay && samay <= 90)
            return "Red";
        return "Invalid";
    }
};