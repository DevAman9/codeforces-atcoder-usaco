// Codeforces 3A - Shortest path of the king
// https://codeforces.com/problemset/problem/3/A

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string t;
    string s;

    cin >> s >> t;

    int current_letter = s[0];
    int current_number = s[1];
    int target_letter = t[0];
    int target_number = t[1];

    // calculating the difference. to keep track of it.
    int diff_letter = target_letter - current_letter;
    int diff_number = target_number - current_number;

    vector<string> moves;

    // cout << s << t;
    int min_moves = 0;
    while(diff_letter != 0 || diff_number != 0){
        bool moved = false;
        string move;
        if (diff_letter != 0){
            // if the current is on the right of target
            if (diff_letter < 0){
                diff_letter += 1;
                move += "L";
                moved = true;
                min_moves += 1;

            }
            else {
                diff_letter -= 1;
                move += "R";
                moved = true;
                min_moves += 1;
            }
        }
        if (diff_number != 0){
            // if the current is on the right of target
            if (diff_number < 0){
                diff_number += 1;
                move += "D";
                if (!moved){
                    min_moves += 1;
                }
        
            }
            else {
                diff_number -= 1;
                move += "U";
                if (!moved){
                    min_moves += 1;
                }
            }
        }
        // cout << move << '\n';
        moves.push_back(move);


    }
    cout << min_moves << '\n';
    for (int i = 0; i < moves.size(); i++) {
        cout << moves[i] << '\n';
    }



    return 0;
}
