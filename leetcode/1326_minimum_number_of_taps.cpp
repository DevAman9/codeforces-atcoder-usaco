// LeetCode 1326 - Minimum Number of Taps to Open to Water a Garden (Hard)
// https://leetcode.com/problems/minimum-number-of-taps-to-open-to-water-a-garden/
// Submission: https://leetcode.com/problems/minimum-number-of-taps-to-open-to-water-a-garden/submissions/2217384543/

#include <iostream>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {
        vector<pair<int, int>> cover(n + 1);
        vector<int> dist(n + 1, 0);
        for (int i = 0; i < n + 1; i++) {
            int start = i - ranges[i];
            int end = i + ranges[i];
            cover[i] = {start, end};
        }
        bool covered = false;
        int end = n;
        int min = 0;
        while (!covered) {
            int shortest = end;
            int index = 89328498;
            for (int i = 0; i < n + 1; i++) {
                if (cover[i].second >= end && cover[i].first < shortest &&
                    cover[i].first != cover[i].second) {
                    shortest = cover[i].first;
                    index = i;
                }
            }
            if (index == 89328498) {
                return -1;
            }
            end = shortest;
            min += 1;
            cover.erase(cover.begin() + index);
            if (end <= 0) {
                return min;
            }
        }
        return min;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> ranges(n + 1);
    for (int i = 0; i <= n; i++) {
        cin >> ranges[i];
    }
    Solution sol;
    cout << sol.minTaps(n, ranges) << '\n';
    return 0;
}
