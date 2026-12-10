#include <iostream>

using namespace std;

int main() {
    int alice[3];
    int bob[3];

    for (int i = 0; i < 3; ++i) {
        cin >> alice[i];
    }
    for (int i = 0; i < 3; ++i) {
        cin >> bob[i];
    }

    int aliceScore = 0;
    int bobScore = 0;

    // Compare each matching category and award one point for the higher value.
    for (int i = 0; i < 3; ++i) {
        if (alice[i] > bob[i]) {
            ++aliceScore;
        } else if (bob[i] > alice[i]) {
            ++bobScore;
        }
    }

    cout << aliceScore << ' ' << bobScore << '\n';
    return 0;
}

// Time: O(1), because there are always exactly three categories.
// Space: O(1).
