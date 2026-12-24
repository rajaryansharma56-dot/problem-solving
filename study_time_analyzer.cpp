
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> subjects;
    vector<float> hours;

    int n;
    float totalHours = 0;

    cout << "===== SMART STUDY TIME ANALYZER =====\n";

    cout << "Enter number of subjects: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        string subject;
        float studyHours;

        cout << "\nEnter subject name: ";
        cin >> subject;

        cout << "Enter study hours: ";
        cin >> studyHours;

        if (studyHours < 0) {
            cout << "Invalid hours! Try again.\n";
            i--;
            continue;
        }

        subjects.push_back(subject);
        hours.push_back(studyHours);

        totalHours += studyHours;
    }

    cout << "\n===== STUDY REPORT =====\n";

    for (int i = 0; i < n; i++) {
        cout << subjects[i] << " : "
             << hours[i] << " hours\n";
    }

    cout << "\nTotal Study Hours: " << totalHours;

    if (n > 0) {
        cout << "\nAverage Study Hours: "
             << totalHours / n;
    }

    int highest = 0;

    for (int i = 1; i < n; i++) {
        if (hours[i] > hours[highest]) {
            highest = i;
        }
    }

    if (n > 0) {
        cout << "\nMost Studied Subject: "
             << subjects[highest];
    }

    cout << "\n\nKeep improving every day!\n";

    return 0;
}
