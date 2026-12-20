class Solution {
public:
    int countOddDigit(int n) {
        int countOdd = 0;
        int lastDigit = 1;

        while (n > 0){
            lastDigit = n % 10;
            if(lastDigit % 2 != 0) countOdd += 1;
            n = n / 10;
        }
        return countOdd;

    }
};