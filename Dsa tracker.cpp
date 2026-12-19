
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Problem {
    string name;
    string topic;
    string difficulty;
    bool solved;
};

void addProblem(vector<Problem>& problems) {
    Problem p;

    cin.ignore();

    cout << "\nEnter problem name: ";
    getline(cin, p.name);

    cout << "Enter topic: ";
    getline(cin, p.topic);

    cout << "Enter difficulty (Easy/Medium/Hard): ";
    getline(cin, p.difficulty);

    p.solved = false;

    problems.push_back(p);

    cout << "\nProblem added successfully!\n";
}

void displayProblems(const vector<Problem>& problems) {

    if (problems.empty()) {
        cout << "\nNo problems available.\n";
        return;
    }

    cout << "\n========== DSA PROBLEMS ==========\n";

    for (int i = 0; i < problems.size(); i++) {

        cout << "\nProblem ID: " << i + 1;
        cout << "\nName: " << problems[i].name;
        cout << "\nTopic: " << problems[i].topic;
        cout << "\nDifficulty: " << problems[i].difficulty;

        cout << "\nStatus: ";

        if (problems[i].solved)
            cout << "Solved";
        else
            cout << "Pending";

        cout << "\n--------------------------\n";
    }
}

void searchProblem(const vector<Problem>& problems) {

    string searchTopic;

    cin.ignore();

    cout << "\nEnter topic to search: ";
    getline(cin, searchTopic);

    bool found = false;

    for (int i = 0; i < problems.size(); i++) {

        if (problems[i].topic == searchTopic) {

            cout << "\nProblem: " << problems[i].name;
            cout << "\nDifficulty: " << problems[i].difficulty;

            cout << "\nStatus: "
                 << (problems[i].solved ? "Solved" : "Pending");

            cout << "\n";

            found = true;
        }
    }

    if (!found)
        cout << "\nNo problems found for this topic.\n";
}

void markSolved(vector<Problem>& problems) {

    int id;

    cout << "\nEnter problem ID: ";
    cin >> id;

    if (id < 1 || id > problems.size()) {
        cout << "\nInvalid problem ID.\n";
        return;
    }

    problems[id - 1].solved = true;

    cout << "\nProblem marked as solved!\n";
}

void showProgress(const vector<Problem>& problems) {

    int total = problems.size();
    int solved = 0;

    for (int i = 0; i < total; i++) {

        if (problems[i].solved)
            solved++;
    }

    int pending = total - solved;

    cout << "\n========== YOUR PROGRESS ==========\n";

    cout << "Total Problems: " << total << "\n";
    cout << "Solved Problems: " << solved << "\n";
    cout << "Pending Problems: " << pending << "\n";

    if (total > 0) {
        double percentage = (solved * 100.0) / total;

        cout << "Completion: " << percentage << "%\n";
    }
    else {
        cout << "Completion: 0%\n";
    }
}

int main() {

    vector<Problem> problems;

    int choice;

    do {

        cout << "\n\n================================";
        cout << "\n       DSA PRACTICE TRACKER";
        cout << "\n================================";

        cout << "\n1. Add Problem";
        cout << "\n2. Display All Problems";
        cout << "\n3. Search Problem by Topic";
        cout << "\n4. Mark Problem as Solved";
        cout << "\n5. Show Progress";
        cout << "\n6. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                addProblem(problems);
                break;

            case 2:
                displayProblems(problems);
                break;

            case 3:
                searchProblem(problems);
                break;

            case 4:
                markSolved(problems);
                break;

            case 5:
                showProgress(problems);
                break;

            case 6:
                cout << "\nThank you for using DSA Tracker!\n";
                break;

            default:
                cout << "\nInvalid choice. Try again.\n";
        }

    } while (choice != 6);

    return 0;
}
