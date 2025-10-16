#include <iostream>
using namespace std;

struct Color {
    int red;
    int green;
    int blue;
};

// Function to safely input a color component (0-255)
int inputColorComponent(const string& componentName, int colorIndex) {
    int value;
    while (true) {
        cout << "  " << componentName << " for Color " << colorIndex + 1 << " (0-255): ";
        cin >> value;

        if (cin.fail()) {
            // Clear error and ignore invalid input
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "    Invalid input. Please enter an integer between 0 and 255.\n";
        } else if (value < 0 || value > 255) {
            cout << "    Value out of range. Please enter between 0 and 255.\n";
        } else {
            return value;
        }
    }
}

int main() {
    Color colors[5];

    cout << "Enter RGB values for 5 colors:\n";
    for (int i = 0; i < 5; ++i) {
        colors[i].red = inputColorComponent("Red", i);
        colors[i].green = inputColorComponent("Green", i);
        colors[i].blue = inputColorComponent("Blue", i);
    }

    // Invert the RGB values of the first 3 colors
    for (int i = 0; i < 3; ++i) {
        colors[i].red = 255 - colors[i].red;
        colors[i].green = 255 - colors[i].green;
        colors[i].blue = 255 - colors[i].blue;
    }

    // Display all colors after inversion
    cout << "\nColors after inverting the first 3:\n";
    for (int i = 0; i < 5; ++i) {
        cout << "Color " << i + 1 << ": ";
        cout << "R=" << colors[i].red << ", ";
        cout << "G=" << colors[i].green << ", ";
        cout << "B=" << colors[i].blue << endl;
    }

    return 0;
}
