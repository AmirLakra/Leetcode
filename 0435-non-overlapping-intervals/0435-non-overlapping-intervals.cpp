#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if (intervals.empty()) return 0;

        // Sort intervals by their end time in ascending order
        sort(intervals.begin(), intervals.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });

        int removals = 0;
        int prevEnd = intervals[0][1];

        for (int i = 1; i < static_cast<int>(intervals.size()); ++i) {
            // Touching at a boundary (intervals[i][0] == prevEnd) is allowed
            if (intervals[i][0] < prevEnd) {
                ++removals; // Overlap: drop the current interval (it ends later or equal)
            } else {
                prevEnd = intervals[i][1]; // Keep this interval and update end
            }
        }

        return removals;
    }
};