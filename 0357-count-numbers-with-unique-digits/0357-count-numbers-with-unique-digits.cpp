class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if (n == 0) return 1;

        int totalCount = 10; // Base case for n = 1 (numbers 0 to 9)
        int uniqueDigitsForLength = 9; // Number of valid options for 1st digit (1-9)
        int availableDigits = 9;       // Remaining unused digits (0-9 excluding 1st digit)

        for (int i = 2; i <= n && availableDigits > 0; ++i) {
            uniqueDigitsForLength *= availableDigits;
            totalCount += uniqueDigitsForLength;
            availableDigits--;
        }

        return totalCount;
    }
};