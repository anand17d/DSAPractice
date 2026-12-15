class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
        int maxRange = -1;
        int sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            int n = nums[i];
            int maxi = 0;
            int mini = 9;

            while (n > 0) {
                int digit = n % 10;

                maxi = max(maxi, digit);
                mini = min(mini, digit);

                n = n / 10;
            }

            int range = maxi - mini;

            if (range > maxRange) {
                maxRange = range;
                sum = nums[i];
            }
            else if (range == maxRange) {
                sum += nums[i];
            }
        }

        return sum;
    }
};