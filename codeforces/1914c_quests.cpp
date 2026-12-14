// Codeforces 1914C - Quests
// https://codeforces.com/problemset/problem/1914/C

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    // n quests
    // 1st is always available
    // ith quest is available if every quest <i is completed atleast once.

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;
        long long max = 0;
        int prev_max= 0;
        vector<int> first(n, 0);
        vector<int> second(n, 0);


        for (int i = 0; i < n; i++) {
            cin >> first[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> second[i];
        }

        for (int i= 0; i < min(k, n)-1; i++) {
            long long current = 0;
            prev_max += first[i];
            k = k - i;
            int bestB = 0;
            for (int x = 0; x<n ; x++) {
                if (second[x] > bestB) {
                    bestB = second[x];
                }
            }
            current = prev_max + (k * bestB);
            if (current > max) {
                max = current;
            }

        }



        cout << max << '\n';


    }

    return 0;
}
