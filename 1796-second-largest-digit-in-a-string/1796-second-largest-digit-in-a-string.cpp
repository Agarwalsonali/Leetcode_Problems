class Solution {
public:
    int secondHighest(string s) {
        int maxi1 = -1;
        int maxi2 = -1;

        for (char c : s) {
            if (isdigit(c)) {
                int x = c - '0';

                if (x > maxi1) {
                    maxi2 = maxi1;
                    maxi1 = x;
                } else if (x > maxi2 && x < maxi1) {
                    maxi2 = x;
                }
            }
        }

        return maxi2;
    }
};