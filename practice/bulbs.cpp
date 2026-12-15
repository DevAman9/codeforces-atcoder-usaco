// Coding Minutes (Udemy) - Bulbs
// https://www.udemy.com/course/competitive-programming-algorithms-coding-minutes/learn/quiz/5388094

#include <iostream>
#include <vector>
using namespace std;

int solve(int n, vector<int> a) {
    int min = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == 0 && min % 2 == 0) {
            min += 1;
        }
        else if (a[i] == 1 && min % 2 == 1) {
            min += 1;
        }
    }
    return min;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << solve(n, a) << '\n';
    return 0;
}
