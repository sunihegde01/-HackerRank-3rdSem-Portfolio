#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_map<string, int> frequencies;
    for (int i = 0; i < n; ++i) {
        string value;
        cin >> value;
        ++frequencies[value];
    }

    int q;
    cin >> q;

    for (int i = 0; i < q; ++i) {
        string query;
        cin >> query;

        auto found = frequencies.find(query);
        cout << (found == frequencies.end() ? 0 : found->second) << '\n';
    }

    return 0;
}

// Time: O(N + Q) expected, for N input strings and Q queries.
// Space: O(N) for the frequency table.
