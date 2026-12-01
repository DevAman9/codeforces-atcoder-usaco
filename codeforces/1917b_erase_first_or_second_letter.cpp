// Codeforces 1917B - Erase First or Second Letter
// https://codeforces.com/problemset/problem/1917/B

#include <iostream>
#include <string>

using namespace std;


int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int total = 0;
        int n;
        cin >> n;
        string a;
        cin >> a;
        // abcde
        // bcde , acde, cde
        // cde, bde, de
        // de , ce, e




        for (int i = 0; i < n-1; i++) {
            if (a[i] == a[i+1]) {
                total += 1;
            }
            else if (a[i] != a[i+1] && a[i] != a[i+2] && i < n-2) {
                total += 3;
            }
            else {
                total += 2;
            }
        }
        total +=1 ;

        cout << total << '\n';
    }
    return 0;
}
