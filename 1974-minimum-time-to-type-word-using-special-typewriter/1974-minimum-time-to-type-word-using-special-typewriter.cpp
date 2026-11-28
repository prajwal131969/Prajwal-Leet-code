#include <algorithm>
#include <cmath>
#include <string>

using namespace std;

class Solution {
public:
    int minTimeToType(string word) {
        int totalTime = 0;
        char current = 'a';

        for (char ch : word) {
            int diff = abs(ch - current);
            int moveTime = min(diff, 26 - diff);
            totalTime += moveTime + 1; // +1 second to type the character
            current = ch;
        }

        return totalTime;
    }
};