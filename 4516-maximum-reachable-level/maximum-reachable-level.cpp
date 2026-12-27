class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x < 100){
            int count = (x < 70) ? fastRate : slowRate;
            if(t< count) {
                break;
            }
            t -= count;
            x++;
        }
        return x;
    }
};