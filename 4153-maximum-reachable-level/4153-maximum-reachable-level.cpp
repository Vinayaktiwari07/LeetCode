class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while (x < 100) {
            if (x >= 70 && t >= slowRate) {
                x++;
                t -= slowRate;
            }
            else if (x < 70 && t >= fastRate) {
                x++;
                t -= fastRate;
            }
            else {
                break;
            }
        }
        return x;
    }
};