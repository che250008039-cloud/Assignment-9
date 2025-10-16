#include <iostream>
#include <vector>
#include <limits>
using namespace std;

struct Point {
    float x;
    float y;
};

int main() {
    const int N = 7;
    Point points[N];
    int countFirstQuadrant = 0;
    vector<int> indicesInFirst; // store indices of points in first quadrant

    cout << "Enter coordinates for " << N << " points (x and y):\n";
    for (int i = 0; i < N; ++i) {
        // prompt and read; validate numeric input
        while (true) {
            cout << "Point " << i + 1 << ":\n  x = ";
            if (!(cin >> points[i].x)) {
                // invalid input: clear and retry
                cout << "  Invalid number for x. Please re-enter this point.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            cout << "  y = ";
            if (!(cin >> points[i].y)) {
                cout << "  Invalid number for y. Please re-enter this point.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            break;
        }

        // check if in first quadrant (strictly > 0)
        if (points[i].x > 0.0f && points[i].y > 0.0f) {
            ++countFirstQuadrant;
            indicesInFirst.push_back(i); // store 0-based index
        }
    }

    cout << "\nNumber of points in the first quadrant: " << countFirstQuadrant << "\n";

    if (!indicesInFirst.empty()) {
        cout << "Points in the first quadrant:\n";
        for (int idx : indicesInFirst) {
            cout << "  Point " << (idx + 1)
                 << " -> (" << points[idx].x << ", " << points[idx].y << ")\n";
        }
    }

    return 0;
}
