#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    int q;
    cin >> n >> q;

    vector<vector<int>> sequences(n);
    int lastAnswer = 0;

    for (int query = 0; query < q; ++query) {
        int type;
        int x;
        int y;
        cin >> type >> x >> y;

        // XOR with lastAnswer determines which sequence this query uses.
        int index = (x ^ lastAnswer) % n;

        if (type == 1) {
            sequences[index].push_back(y);
        } else {
            lastAnswer = sequences[index][y % sequences[index].size()];
            cout << lastAnswer << '\n';
        }
    }

    return 0;
}

// Time: O(q) total expected/amortized time for q queries.
// Space: O(n + q) for the sequences and values appended to them.
