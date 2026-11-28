class Solution {
public:
    int countRatioSubarrays(vector<int>& nums, int a, int b) {
        int n = static_cast<int>(nums.size());
        int validCount = 0;

        for (int i = 0; i < n; ++i) {
            long long evenCount = 0;
            long long oddCount = 0;

            for (int j = i; j < n; ++j) {
                if (nums[j] % 2 == 0) {
                    ++evenCount;
                } else {
                    ++oddCount;
                }

                if (oddCount > 0 && static_cast<long long>(b) * evenCount <=
                                        static_cast<long long>(a) * oddCount) {
                    ++validCount;
                }
            }
        }

        return validCount;
    }
};