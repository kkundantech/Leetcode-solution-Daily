class Solution {
public:
    int bulbSwitch(int n) {

        // brute force O(nlogn)
        // vector<bool> Bulb(n + 1, false);

        // for (int i = 1; i <= n; i++) {
        //     for (int j = i; j <= n; j += i) {
        //         Bulb[j] = !Bulb[j];
        //     }
        // }

        // int count = 0;

        // for (int i = 1; i <= n; i++) {
        //     if (Bulb[i]) {
        //         count++;
        //     }
        // }

        // return count;

        // optmize O(1)

        return sqrt(n);

    }
};