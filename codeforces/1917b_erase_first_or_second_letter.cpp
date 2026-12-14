// Codeforces 1917B - Erase First or Second Letter
// https://codeforces.com/problemset/problem/1917/B

#include <iostream>
#include <string>
#include <map>
#include <vector>
using namespace std;


int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        long long count = 0;
        int distinct = 0;
        vector<char> seen(26, false);
        // a b c d e
        // 4; 5-4= 1

        // a b c d e ; i = 5
        //

        for (int i = 0; i < n; i++) {
            int idx = s[i] - 'a';
            if (!seen[idx]) {
                seen[idx] = true;
                count += n-i;
            }


        }



        cout << count << '\n';
    }

    return 0;
}
