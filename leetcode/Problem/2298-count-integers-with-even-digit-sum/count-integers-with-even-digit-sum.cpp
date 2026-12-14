class Solution {
public:
    int countEven(int num) {
        int count = 0;

        for(int i = 1; i <= num; i++) {
            int sum = 0;
            int temp = i;
            int digit;

            while(temp > 0) {
                digit = temp % 10;
                sum = digit + sum;
                temp = temp / 10;
            }

            if(sum % 2 == 0) {
                count++;
            }
        }

        return count;
    }
};