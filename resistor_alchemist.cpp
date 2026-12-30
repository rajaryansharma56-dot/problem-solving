// Resistor Alchemist
// You want a resistance the shop does not sell.
// Find the best pair of standard (E12) resistors to make it.

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    double target;
    cout << "Target resistance in ohms: ";
    if (!(cin >> target) || !(target > 0)) {
        cout << "Enter a positive number" << endl;
        return 1;
    }

    // Step 1: build the shop shelf (10 ohm to 8.2 Mohm)
    double base[12] = {10, 12, 15, 18, 22, 27, 33, 39, 47, 56, 68, 82};
    vector<double> shelf;
    for (double m = 1; m <= 100000; m *= 10)
        for (double b : base)
            shelf.push_back(b * m);

    // Step 2: try every pair, in series and in parallel
    double bestA = 0, bestB = 0, bestValue = 0, bestError = 1e18;
    string bestType;
    for (size_t i = 0; i < shelf.size(); i++) {
        for (size_t j = i; j < shelf.size(); j++) {
            double a = shelf[i], b = shelf[j];
            double values[2] = {a + b, (a * b) / (a + b)};
            for (int k = 0; k < 2; k++) {
                double error = fabs(values[k] - target);
                if (error < bestError) {
                    bestError = error;
                    bestValue = values[k];
                    bestA = a;
                    bestB = b;
                    bestType = (k == 0) ? "series" : "parallel";
                }
            }
        }
    }

    // Step 3: show the recipe
    cout << "Join " << bestA << " and " << bestB << " ohm in " << bestType << endl;
    cout << "You get " << bestValue << " ohm" << endl;
    cout << "Error: " << bestError / target * 100 << " %" << endl;
    return 0;
}
