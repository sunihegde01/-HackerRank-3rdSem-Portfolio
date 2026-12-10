#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string time;
    cin >> time;

    int hour = stoi(time.substr(0, 2));
    const string period = time.substr(8, 2);

    // Convert 12-hour time to 24-hour time, handling 12 AM and 12 PM.
    if (period == "AM") {
        hour %= 12;
    } else {
        hour = (hour % 12) + 12;
    }

    cout << setw(2) << setfill('0') << hour << time.substr(2, 6) << '\n';
    return 0;
}

// Time: O(1), since the input has a fixed length.
// Space: O(1), since only a fixed-size time string is stored.
