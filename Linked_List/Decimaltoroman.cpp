class Solution {
  public:
    string convertToRoman(int n) {
        int values[] = {
            1000, 900, 500, 400, 100, 90,
            50, 40, 10, 9, 5, 4, 1
        };

        string symbols[] = {
            "M", "CM", "D", "CD", "C", "XC",
            "L", "XL", "X", "IX", "V", "IV", "I"
        };

        string ans = "";

        for (int i = 0; i < 13; i++) {
            while (n >= values[i]) {
                ans += symbols[i];
                n -= values[i];
            }
        }

        return ans;
    }
};
