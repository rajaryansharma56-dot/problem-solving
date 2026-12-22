
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Resource {
    string name;
    double usage;
    double limit;
};

void displayResources(vector<Resource> resources) {
    cout << "\n===== CAMPUS RESOURCE MONITOR =====\n";

    for (int i = 0; i < resources.size(); i++) {
        cout << "\nResource: " << resources[i].name;
        cout << "\nCurrent Usage: " << resources[i].usage;
        cout << "\nMaximum Limit: " << resources[i].limit;

        if (resources[i].usage > resources[i].limit) {
            cout << "\nStatus: OVERLOADED";
        }
        else {
            cout << "\nStatus: NORMAL";
        }

        cout << "\n--------------------------\n";
    }
}

int main() {
    vector<Resource> resources = {
        {"Library WiFi", 85, 100},
        {"Computer Lab", 72, 90},
        {"Hostel Electricity", 110, 100},
        {"Classroom Occupancy", 45, 60}
    };

    displayResources(resources);

    return 0;
}
