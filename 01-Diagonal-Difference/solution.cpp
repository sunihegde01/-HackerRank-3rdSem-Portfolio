#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int n;
    cin >> n;

    long long primaryDiagonalSum = 0;
    long long secondaryDiagonalSum = 0;

    // Read the matrix once and add values from both diagonals as we go.
    for (int row = 0; row < n; ++row) {
        for (int col = 0; col < n; ++col) {
            long long value;
            cin >> value;

            if (row == col) {
                primaryDiagonalSum += value;
            }
            if (row + col == n - 1) {
                secondaryDiagonalSum += value;
            }
        }
    }

    cout << llabs(primaryDiagonalSum - secondaryDiagonalSum) << '\n';
    return 0;
}

// Time: O(n^2), where n is the number of rows/columns.
// Space: O(1) extra space.
