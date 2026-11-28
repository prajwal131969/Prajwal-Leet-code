#include <algorithm>
#include <numeric>
#include <vector>

using namespace std;

class Solution {
public:
    int fillCups(vector<int>& amount) {
        int maxVal = *max_element(amount.begin(), amount.end());
        int total = accumulate(amount.begin(), amount.end(), 0);
        return max(maxVal, (total + 1) / 2);
    }
};